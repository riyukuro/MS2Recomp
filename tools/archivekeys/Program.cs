// archivekeys <out.bin> [archive.m2d ...]
// Writes the 11 key tables the client combines into the archive keys (filesystemcipherkeytables, filesystem) as one plain
// binary file, from the key sets of the package. Run by tools/archivekeys.py. Never prints a key.
//
// The package has the finished set of each of the four archive formats (128 keys, 128 start values, one xor block); the
// client has tables of which a neighbouring pair xors to a set, and the first is the MS2F set itself. So from the first on:
//   table[0] = MS2F, table[1] = table[0] ^ NS2F, table[2] = table[1] ^ OS2F, table[3] = table[2] ^ PS2F.
// The xor blocks have three tables only, their PS2F set is table[2] ^ table[0].
// The file is in the client's order: keys 0, start values 0, ... keys 3, start values 3, xor blocks 0 to 2.
using Maple2.File.IO;
using Maple2.File.IO.Crypto.Common;
using Maple2.File.IO.Crypto.Keys;

if (args.Length < 1) return Fail("usage: archivekeys <out.bin> [archive.m2d ...]");
PackVersion[] formats = { PackVersion.MS2F, PackVersion.NS2F, PackVersion.OS2F, PackVersion.PS2F };
var keys = new byte[4][];
var starts = new byte[4][];
var blocks = new byte[4][];
for (int f = 0; f < 4; f++) {
    var k = new List<byte>();
    var s = new List<byte>();
    for (uint slot = 0; slot < 128; slot++) {
        CipherKeys.GetKeyAndIV(formats[f], slot, out byte[] key, out byte[] iv);
        if (key.Length != 32 || iv.Length != 16) return Fail("slot size of " + formats[f]);
        k.AddRange(key);
        s.AddRange(iv);
    }
    CipherKeys.GetXorKey(formats[f], out byte[] block);
    if (block.Length != 2048) return Fail("xor block size of " + formats[f]);
    keys[f] = k.ToArray();
    starts[f] = s.ToArray();
    blocks[f] = block;
}

static int Fail(string what) { Console.Error.WriteLine("archivekeys: " + what); return 1; }
static byte[] Xor(byte[] a, byte[] b) => a.Zip(b, (x, y) => (byte)(x ^ y)).ToArray();
static byte[][] Chain(byte[][] set, int n) {
    var t = new byte[n][];
    t[0] = set[0];
    for (int i = 1; i < n; i++) t[i] = Xor(t[i - 1], set[i]);
    return t;
}

byte[][] keyTables = Chain(keys, 4), startTables = Chain(starts, 4), blockTables = Chain(blocks, 3);
if (!Xor(blockTables[2], blockTables[0]).SequenceEqual(blocks[3])) return Fail("the PS2F xor block does not follow from the other three");
using (var o = File.Create(args[0])) {
    for (int i = 0; i < 4; i++) { o.Write(keyTables[i]); o.Write(startTables[i]); }
    foreach (byte[] t in blockTables) o.Write(t);
}

foreach (string a in args.Skip(1)) {
    using var r = new M2dReader(a);
    int good = 0, bad = 0;
    foreach (var f in r.Files.Take(40)) {
        try { r.GetBytes(f); good++; } catch (Exception) { bad++; }
    }
    if (bad > 0 || good == 0) return Fail(Path.GetFileName(a) + ": " + bad + " of the first " + (good + bad) + " files do not read");
    Console.WriteLine($"{Path.GetFileName(a)}: {r.Files.Count} files; the first {good} read");
}
return 0;

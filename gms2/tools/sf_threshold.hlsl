// The pixel programs of BitmapData.threshold. This file is our own: no Scaleform SDK holds a source for them. The
// comparison is the one of the SDK's software version (DICommand_Threshold::ExecuteSW): the masked source colour is
// compared, as one 32-bit number, with the masked threshold, and where the comparison holds the pixel becomes the threshold
// colour. Elsewhere copySource decides, as BitmapData.threshold says: with it the pixel becomes the source colour, without
// it the destination keeps its pixel (the software version ignores the flag and always writes the source colour).
//
// sf_shaders.py compiles it twelve times:
//   COMPARE    one of  <  <=  >  >=  ==  !=
//   TEXTURES   1: the source (no copySource);  2: the destination, then the source (copySource)
//
// The software version also makes the colours of an opaque image opaque. A program does not know that about its images, so
// the alpha is what the texture and the colour hold.

uniform float4    color     : register(c0);     // the threshold colour
uniform float4    mask      : register(c1);
uniform float4    threshold : register(c2);     // already masked by the caller
uniform sampler2D tex[TEXTURES] : register(s0);

// a colour's channels as whole numbers 0..255
float4 bytes(float4 c)
{
    return floor(c * 255.0f + 0.5f);
}

// a & b of each channel: pixel shader 3.0 has no integer operations, so bit by bit from the highest
float4 bitAnd(float4 a, float4 b)
{
    float4 both = 0;
    float  bit  = 128;
    [unroll] for (int i = 0; i < 8; i++)
    {
        float4 inA = step(bit, a);
        float4 inB = step(bit, b);
        both += inA * inB * bit;
        a -= inA * bit;
        b -= inB * bit;
        bit *= 0.5f;
    }
    return both;
}

#if TEXTURES == 2
void main(float2 tc0 : TEXCOORD0, float2 tc1 : TEXCOORD1, out float4 fcolor : COLOR0)
{
    float4 source = tex2D(tex[1], tc1);
#else
void main(float2 tc0 : TEXCOORD0, out float4 fcolor : COLOR0)
{
    float4 source = tex2D(tex[0], tc0);
#endif
    float4 difference = bitAnd(bytes(source), bytes(mask)) - bytes(threshold);
    // the highest channel that differs decides: alpha, red, green, blue
    float order = dot(sign(difference), float4(4, 2, 1, 8));
#if TEXTURES == 2
    fcolor = order COMPARE 0 ? color : source;
#else
    clip(order COMPARE 0 ? 1 : -1);
    fcolor = color;
#endif
}

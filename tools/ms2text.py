"""Text files on native Windows as on Linux. A module of its own: importing it reads no path of tools/ms2paths.py, so a tool may do it before it
sets the variables of that module."""
import os


def install_text_defaults():
    """Native Windows: make text-mode open() behave as on Linux (UTF-8, '\\n' written as '\\n'), so the TSV/JSON the gates read
    and write are byte-identical to the Linux ones instead of cp1252 / CRLF. Idempotent; a no-op elsewhere."""
    import builtins
    if getattr(builtins.open, "_ms2_text_defaults", False):
        return
    real = builtins.open

    def ms2_open(file, mode="r", buffering=-1, encoding=None, errors=None, newline=None, *a, **k):
        if "b" not in mode:
            encoding = encoding or "utf-8"
            if newline is None and any(c in mode for c in "wax+"):
                newline = "\n"
        return real(file, mode, buffering, encoding, errors, newline, *a, **k)
    ms2_open._ms2_text_defaults = True
    builtins.open = ms2_open


if os.name == "nt":
    install_text_defaults()

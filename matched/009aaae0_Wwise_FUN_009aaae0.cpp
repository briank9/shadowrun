// STATUS: 26.1% (Wwise; cl narrows the low-word and into a 16-bit store, original is a dword and)
struct W16 { unsigned a, b, c, d; unsigned e; W16* FUN_009aaae0(); };

// FUNCTION: 009aaae0
W16* W16::FUN_009aaae0()
{
    unsigned t = e;
    e = t & 0xffff0000u;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    return this;
}

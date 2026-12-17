// STATUS: 72.3% the original zeroes [0],[4] then loads 0x80000000 into edx after them; ours hoists the constant
struct Trip { int a; int b; int c; };
struct Quad { Trip t[4]; Quad* Reset(); };

// FUNCTION: 00b4c130
Quad* Quad::Reset()
{
    for (int i = 0; i < 4; i++) {
        t[i].a = 0;
        t[i].b = 0;
        t[i].c = (int)0x80000000;
    }
    return this;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct HvSrc { unsigned short t; unsigned short f2; int f4; };
struct HvDst {
    unsigned short t; unsigned short f2; int f4; int f8; char pad[4]; unsigned short f10;
    HvDst* Init(const HvSrc* s, int v);
};

// FUNCTION: 00adca40
HvDst* HvDst::Init(const HvSrc* s, int v)
{
    t = 0xc;
    f2 = s->f2;
    f4 = s->f4;
    f8 = v;
    f10 = 1;
    return this;
}

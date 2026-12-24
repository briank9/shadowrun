// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct P3 { int a, b, c; };
struct Rec { int f0; int f4; int f8; P3 fc; int f18; float f1c; char pad[0x10]; int f30; Rec(int a, const Rec* s); };
// FUNCTION: 006acdf0
Rec::Rec(int a, const Rec* s)
{
    f0 = a;
    f4 = s->f4;
    f8 = s->f8;
    fc = s->fc;
    f18 = s->f18;
    f1c = s->f1c;
    f30 = 0;
}

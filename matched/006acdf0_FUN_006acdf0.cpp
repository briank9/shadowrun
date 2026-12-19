// STATUS: 40.6% improved from 35.5% (this=eax fixed; movq xmm0 at +0xc remains)
// FUNCTION: 0x006acdf0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec2 { float x, y; };
struct Rec {
    int f0; int f4; int f8;
    Vec2 fc;
    int f14; int f18;
    float f1c;
    char pad[0x10];
    int f30;
    Rec(int a, const Rec* s);
};
// FUNCTION: 006acdf0
Rec::Rec(int a, const Rec* s) {
    f0 = a; f4 = s->f4; f8 = s->f8;
    fc = s->fc;
    f14 = s->f14; f18 = s->f18; f1c = s->f1c; f30 = 0;
}

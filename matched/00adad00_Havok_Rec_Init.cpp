// STATUS: MATCH
// DOES: [Physics] Fills an order for a thread of the simulation of the kind 11 (Probably: move the bodies).
// NAME: hkIntegrateJob_ctorIntegrateMotion
struct Src { unsigned short w0; unsigned short w2; int d4; int d8; };
struct Owner { char pad_0[0x10]; int i10; char pad_14[0x34]; int i48w; char pad_4c[0x20]; int i6c; };
struct Rec {
    unsigned short tag;
    unsigned short w2;
    int d4;
    int d8;
    char pad_c[4];
    int d10;
    char pad_14[0xc];
    unsigned short w20;
    int d24;
    unsigned short w28;
    Rec* Init(const Src* s, const Owner* o);
};

// FUNCTION: 00adad00
Rec* Rec::Init(const Src* s, const Owner* o)
{
    tag = 0xb;
    w2 = s->w2;
    d4 = s->d4;
    d8 = s->d8;
    d10 = o->i6c;
    w28 = 0;
    w20 = (unsigned short)o->i48w;
    d24 = o->i10;
    return this;
}

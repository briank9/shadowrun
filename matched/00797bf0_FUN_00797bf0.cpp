// STATUS: 81.5% float store via x87 fld/fstp in the original; movss here
extern double g_797bf0_k;             // [0xf11ba8]
struct Inner797bf0 { char pad_0[0x84]; float f84; };
struct Outer797bf0 { char pad_0[0x230]; Inner797bf0* p230; };
extern Outer797bf0* g_797bf0;         // [0x1277b7c]
struct Obj797bf0 {
    char pad_0[0x64];
    float f64;            // +0x64
    void Fn797bf0();
};

// FUNCTION: 00797bf0
void Obj797bf0::Fn797bf0() {
    f64 = (float)((double)f64 * g_797bf0_k);
    Outer797bf0* o = g_797bf0;
    if (o) {
        Inner797bf0* i = o->p230;
        if (i) i->f84 = f64;
    }
}

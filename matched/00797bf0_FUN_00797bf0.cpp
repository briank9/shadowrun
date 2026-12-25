// STATUS: MATCH (100.0%, 54/54B)
// DOES: [Input] Turns one direction of the stick over (offset 0x64) and hands it on to the player view of the program, if there is one.
// FUNCTION: 0x00797bf0
extern double g_797bf0_k;
struct Inner797bf0 { char pad_0[0x84]; float f84; };
struct Outer797bf0 { char pad_0[0x230]; Inner797bf0* p230; };
extern Outer797bf0* g_797bf0;
struct Obj797bf0 {
    char pad_0[0x64];
    float f64;
    void Fn797bf0();
};
void Obj797bf0::Fn797bf0() {
    f64 = (float)((double)f64 * g_797bf0_k);
    Outer797bf0* o = g_797bf0;
    if (o) {
        Inner797bf0* i = o->p230;
        if (i) i->f84 = *(volatile float*)&f64;
    }
}

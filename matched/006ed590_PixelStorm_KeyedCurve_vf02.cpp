// STATUS: MATCH
// DOES: [Files] Saves a curve that is given by points: the base part and the list of points.
// NAME: PixelStorm::KeyedCurve::Save
// FUNCTION: 006ed590
struct Ctx {
    int pad[3];
    int ver;
};
extern void __cdecl Serialize(void* a, void* field);
struct KeyedCurve {
    unsigned char pad[0x8];
    int f8;
    void Base(void* a, Ctx* b);
    void vf02(void* a, Ctx* b);
};
void KeyedCurve::vf02(void* a, Ctx* b) {
    Base(a, b);
    if (b->ver <= 0) {
        Serialize(a, &f8);
    }
}

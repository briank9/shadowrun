// STATUS: MATCH
// DOES: [Files] Saves the settings of one layer of an effect: the base part and a name at offset 0x40.
// NAME: PixelStorm::Layer::Save
// FUNCTION: 006b9e40
struct Ctx {
    int pad[3];
    int ver;
};
extern void __cdecl Serialize(void* a, void* field);
struct Layer {
    unsigned char pad[0x40];
    int f40;
    void Base(void* a, Ctx* b);
    void vf02(void* a, Ctx* b);
};
void Layer::vf02(void* a, Ctx* b) {
    Base(a, b);
    if (b->ver <= 0) {
        Serialize(a, &f40);
    }
}

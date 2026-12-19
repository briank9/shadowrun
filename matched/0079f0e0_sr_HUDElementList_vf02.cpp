// FUNCTION: 0079f0e0
struct Ctx {
    int pad[3];
    int ver;
};
extern void __cdecl Serialize(void* a, void* field);
struct HUDElementList {
    unsigned char pad[0xc];
    int fc;
    void Base(void* a, Ctx* b);
    void vf02(void* a, Ctx* b);
};
void HUDElementList::vf02(void* a, Ctx* b) {
    Base(a, b);
    if (b->ver <= 0) {
        Serialize(a, &fc);
    }
}

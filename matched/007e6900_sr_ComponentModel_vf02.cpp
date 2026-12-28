// STATUS: MATCH
// DOES: [Files] Saves the settings of a part of an object: the base part, a list of pairs and a number.
// NAME: sr::ComponentModel::Save
// FUNCTION: 007e6900
extern void __cdecl Fn1(void* a, void* p);
extern void __cdecl Fn2(void* a, void* p);
struct Ctx {
    int f0, f4, f8, fc;
};
struct Base {
    void vf02(void* a, Ctx* b);
};
struct ComponentModel : public Base {
    unsigned char pad[0x48];
    int f48;
    int f4c;
    int f50;
    void vf02(void* a, Ctx* b);
};
void ComponentModel::vf02(void* a, Ctx* b) {
    Base::vf02(a, b);
    if (b->fc <= 0) {
        Fn1(a, &f48);
        Fn2(a, &f50);
    }
}

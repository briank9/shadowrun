// STATUS: MATCH
// NAME: sr::Bot_Combat::Bot_Combat
// DOES: [AI] Creates an object of the class sr::Bot_Combat: runs the constructor of gaia::State and sets the start values at offsets 0x24 and 0x34.
extern char g_vftable_00811720[];
struct Derived_00811720 {
    void* vftable;
    char pad_4[0x20];
    int f24;
    char pad_28[0xc];
    int f34;
    void InitBase_00811720(int a);
    Derived_00811720* FUN_00811720(int a);
};
// FUNCTION: 00811720
Derived_00811720* Derived_00811720::FUN_00811720(int a) {
    InitBase_00811720(a);
    vftable = (void*)g_vftable_00811720;
    f24 = 3;
    f34 = 1;
    return this;
}

// STATUS: MATCH
// NAME: sr::Action_File::Action_File
// DOES: [Core] Creates an object of the class sr::Action_File: runs the constructor of gaia::Action and sets the start values at offsets 0x58 and 0x5c.
extern char g_vftable_00828920[];
struct Derived_00828920 {
    void* vftable;
    char pad_4[0x54];
    int f58;
    int f5c;
    void InitBase_00828920(int a);
    Derived_00828920* FUN_00828920(int a);
};
// FUNCTION: 00828920
Derived_00828920* Derived_00828920::FUN_00828920(int a) {
    InitBase_00828920(a);
    vftable = (void*)g_vftable_00828920;
    f58 = 0;
    f5c = 10;
    return this;
}

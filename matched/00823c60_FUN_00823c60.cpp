// STATUS: MATCH
// NAME: sr::Action_BindingMenu::Action_BindingMenu
// DOES: [Core] Creates an object of the class sr::Action_BindingMenu: runs the constructor of gaia::Action and sets the start values at offsets 0x58 and 0x5c.
extern char g_vftable_00823c60[];
struct Derived_00823c60 {
    void* vftable;
    char pad_4[0x54];
    int f58;
    int f5c;
    void InitBase_00823c60(int a);
    Derived_00823c60* FUN_00823c60(int a);
};
// FUNCTION: 00823c60
Derived_00823c60* Derived_00823c60::FUN_00823c60(int a) {
    InitBase_00823c60(a);
    vftable = (void*)g_vftable_00823c60;
    f58 = 0;
    f5c = 1;
    return this;
}

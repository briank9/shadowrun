// STATUS: MATCH
extern char g_vftable_00871d30[];
struct Derived_00871d30 {
    void* vftable;
    char pad_4[0xc8];
    unsigned char f_cc;
    unsigned char f_cd;
    void InitBase_00871d30(int a);
    Derived_00871d30* FUN_00871d30(int a);
};
// FUNCTION: 00871d30
Derived_00871d30* Derived_00871d30::FUN_00871d30(int a) {
    InitBase_00871d30(a);
    f_cd = 0;
    f_cc = 0;
    vftable = (void*)g_vftable_00871d30;
    return this;
}

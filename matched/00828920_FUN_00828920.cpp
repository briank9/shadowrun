// STATUS: MATCH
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

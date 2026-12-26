// STATUS: MATCH (automatch: template stores)
// DOES: [Memory] Constructor of a section of the fast heap: empty.
// NAME: Generic_HeapSection_ctor
extern char g_ref_0_0;
struct S {
    void* f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    S* FUN_00bc5ea0();
};

// FUNCTION: 00bc5ea0
S* S::FUN_00bc5ea0()
{
    f_0 = &g_ref_0_0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}

// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x2];
    short f_6;
    S* FUN_0061b590();
};

// FUNCTION: 0061b590
S* S::FUN_0061b590()
{
    f_6 = 1;
    f_0 = &g_ref_0_0;
    return this;
}

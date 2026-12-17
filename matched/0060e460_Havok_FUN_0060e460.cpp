// STATUS: MATCH (automatch: template stores)
extern char g_ref_0_0;
struct S {
    void* f_0;
    char pad_4[0x3c];
    int f_40;
    int f_44;
    S* Havok_FUN_0060e460();
};

// FUNCTION: 0060e460
S* S::Havok_FUN_0060e460()
{
    f_0 = &g_ref_0_0;
    f_40 = 0;
    f_44 = 0;
    return this;
}

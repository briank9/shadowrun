// STATUS: MATCH (automatch: template stores)
extern char g_ref_8_0;
extern char g_ref_0_1;
struct S {
    void* f_0;
    char pad_4[0x4];
    void* f_8;
    void Havok_FUN_00aab170();
};

// FUNCTION: 00aab170
void S::Havok_FUN_00aab170()
{
    f_8 = &g_ref_8_0;
    f_0 = &g_ref_0_1;
}

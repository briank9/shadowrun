// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x44];
    int f_44;
    int Havok_FUN_00a5a800();
};

// FUNCTION: 00a5a800
int S::Havok_FUN_00a5a800()
{
    return f_44;
}

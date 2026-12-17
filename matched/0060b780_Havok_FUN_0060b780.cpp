// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xe0];
    int f_e0;
    int* Havok_FUN_0060b780();
};

// FUNCTION: 0060b780
int* S::Havok_FUN_0060b780()
{
    return &f_e0;
}

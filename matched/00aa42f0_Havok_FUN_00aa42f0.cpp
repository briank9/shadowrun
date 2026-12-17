// STATUS: MATCH (returns the out pointer)
struct S {
    char pad_0[0x40];
    char f_40;
    char* Havok_FUN_00aa42f0(char* a0);
};

// FUNCTION: 00aa42f0
char* S::Havok_FUN_00aa42f0(char* a0)
{
    *a0 = f_40;
    return a0;
}

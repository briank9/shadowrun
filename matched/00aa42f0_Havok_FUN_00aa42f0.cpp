// STATUS: MATCH (returns the out pointer)
// DOES: [Physics] Writes the byte at +0x40 of the object to the place given by the argument and returns the argument.
// NAME: Havok_Get_ToResult_00aa42f0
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

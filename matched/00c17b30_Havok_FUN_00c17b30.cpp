// STATUS: MATCH
// DOES: [Physics] Writes the value at +0x8c of the object to the place given by the argument.
// NAME: Havok_Value_Write_00c17b30
struct S {
    char pad_0[0x8c];
    int f_8c;
    void Havok_FUN_00c17b30(int* out);
};

// FUNCTION: 00c17b30
void S::Havok_FUN_00c17b30(int* out)
{
    *out = f_8c;
}

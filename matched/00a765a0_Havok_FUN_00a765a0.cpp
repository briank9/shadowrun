// STATUS: MATCH
// DOES: [Physics] Moves the value at +0x00 of the object on by the argument entries of 48 bytes.
// NAME: Havok_Value_Advance_00a765a0
struct S {
    int f_0;
    void Havok_FUN_00a765a0(int i);
};

// FUNCTION: 00a765a0
void S::Havok_FUN_00a765a0(int i)
{
    f_0 += i * 48;
}

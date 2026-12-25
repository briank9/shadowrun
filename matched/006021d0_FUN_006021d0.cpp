// STATUS: MATCH (automatch: template testzero)
// DOES: [Shared] Returns whether the 32-bit value at offset 8 of the object is zero.
struct S {
    char pad_0[0x8];
    int f_8;
    bool FUN_006021d0();
};

// FUNCTION: 006021d0
bool S::FUN_006021d0()
{
    return f_8 == 0;
}

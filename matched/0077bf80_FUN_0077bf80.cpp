// STATUS: MATCH (scratch: unlisted_2781 from scratch)
// DOES: [Core] Returns whether the 32-bit value at offset 0x398 of the object is greater than zero.
struct S {
    char pad_0[0x398];
    int f_398;
    bool FUN_0077bf80();
};

// FUNCTION: 0077bf80
bool S::FUN_0077bf80()
{
    if (f_398 > 0)
        return true;
    return false;
}

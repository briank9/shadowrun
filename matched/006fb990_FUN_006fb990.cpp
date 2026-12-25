// STATUS: MATCH (automatch: template testzero)
// DOES: [Core] Returns whether the 32-bit value at offset 0x264 of the object is not zero.
struct S {
    char pad_0[0x264];
    int f_264;
    bool FUN_006fb990();
};

// FUNCTION: 006fb990
bool S::FUN_006fb990()
{
    return f_264 != 0;
}

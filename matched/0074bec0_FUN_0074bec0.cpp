// STATUS: MATCH (from scratch: cmp [this+0x230],0; setne al)
// DOES: [Core] Returns whether the 32-bit value at offset 0x230 of the object is not zero.
struct S {
    char pad_0[0x230];
    int f_230;
    bool FUN_0074bec0() const;
};

// FUNCTION: 0074bec0
bool S::FUN_0074bec0() const
{
    if (f_230 != 0) return true;
    return false;
}

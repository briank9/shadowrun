// STATUS: MATCH (from scratch: cmp [this+0x23c],0; setne al)
// DOES: [Animation] Returns whether the 32-bit value at offset 0x23c of the object is not zero.
struct S {
    char pad_0[0x23c];
    int f_23c;
    bool FUN_00959960() const;
};

// FUNCTION: 00959960
bool S::FUN_00959960() const
{
    if (f_23c != 0) return true;
    return false;
}

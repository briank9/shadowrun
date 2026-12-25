// STATUS: MATCH (from scratch: cmp [this+0xe0],2; setne al)
// DOES: [Network] Returns whether the 32-bit value at offset 0xe0 of the object differs from 2.
struct S {
    char pad_0[0xe0];
    int f_e0;
    bool FUN_0069d8f0() const;
};

// FUNCTION: 0069d8f0
bool S::FUN_0069d8f0() const
{
    if (f_e0 != 2) return true;
    return false;
}

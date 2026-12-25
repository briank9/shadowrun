// STATUS: MATCH
// DOES: [Core] Returns whether the 32-bit value at offset 0x248 of the object is at least zero.
struct S {
    char pad_0[0x248];
    int f_248;
    bool FUN_007aac60() const;
};

// FUNCTION: 007aac60
bool S::FUN_007aac60() const
{
    return f_248 >= 0;
}

// STATUS: MATCH (unlisted_3806: return f_4 == f_0->f_4)
// DOES: [Shared] Returns whether the 32-bit value at offset 4 of the object equals the 32-bit value at offset 4 of the object behind the pointer at offset 0.
struct T {
    char pad_0[4];
    int f_4;
};

struct S {
    T* f_0;
    int f_4;
    bool FUN_007a84b0() const;
};

// FUNCTION: 007a84b0
bool S::FUN_007a84b0() const
{
    T* t = f_0;
    return f_4 == t->f_4;
}

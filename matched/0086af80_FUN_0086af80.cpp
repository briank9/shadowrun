// STATUS: MATCH (unlisted_3820: return f_4 == f_0->f_8)
// DOES: [Shared] Returns whether the 32-bit value at offset 4 of the object equals the 32-bit value at offset 8 of the object behind the pointer at offset 0.
struct T {
    char pad_0[8];
    int f_8;
};

struct S {
    T* f_0;
    int f_4;
    bool FUN_0086af80() const;
};

// FUNCTION: 0086af80
bool S::FUN_0086af80() const
{
    T* t = f_0;
    return f_4 == t->f_8;
}

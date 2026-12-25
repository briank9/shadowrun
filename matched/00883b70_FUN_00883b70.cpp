// STATUS: MATCH (unlisted_3821: return f_4 == f_0->f_4, copy of 007a84b0)
// DOES: [Shared] Returns whether the 32-bit value at offset 4 of the object equals the 32-bit value at offset 4 of the object behind the pointer at offset 0.
struct T {
    char pad_0[4];
    int f_4;
};

struct S {
    T* f_0;
    int f_4;
    bool FUN_00883b70() const;
};

// FUNCTION: 00883b70
bool S::FUN_00883b70() const
{
    T* t = f_0;
    return f_4 == t->f_4;
}

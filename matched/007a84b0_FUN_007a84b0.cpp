// STATUS: MATCH (unlisted_3806: return f_4 == f_0->f_4)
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

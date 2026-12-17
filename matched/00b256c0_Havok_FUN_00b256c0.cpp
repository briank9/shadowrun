// STATUS: MATCH
struct S {
    int* f_0;
    int f_4;
    int* Havok_FUN_00b256c0() const;
};

// FUNCTION: 00b256c0
int* S::Havok_FUN_00b256c0() const
{
    return f_0 + f_4 - 1;
}

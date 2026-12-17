// STATUS: MATCH
struct S {
    int v;
    S* Havok_FUN_00ab0c70(int a, int b);
};

// FUNCTION: 00ab0c70
S* S::Havok_FUN_00ab0c70(int a, int b)
{
    v = b - a;
    return this;
}

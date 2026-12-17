// STATUS: MATCH
struct Pair {
    int a;
    int b;
};
struct S {
    Pair* f_0;
    int Havok_FUN_00b49410(int i);
};

// FUNCTION: 00b49410
int S::Havok_FUN_00b49410(int i)
{
    return f_0[i].b;
}

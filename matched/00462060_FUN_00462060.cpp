// STATUS: MATCH
struct S {
    int v;
    S* FUN_00462060(int i);
};

// FUNCTION: 00462060
S* S::FUN_00462060(int i)
{
    v += i * -40;
    return this;
}

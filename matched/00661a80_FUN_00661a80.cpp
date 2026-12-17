// STATUS: MATCH
struct E { int v[30]; };
struct S {
    char pad_0[8];
    E* FUN_00661a80(int i);
};

// FUNCTION: 00661a80
E* S::FUN_00661a80(int i)
{
    return (E*)((char*)this + 8) + i;
}

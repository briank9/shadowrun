// STATUS: MATCH (unlisted_3863: return a->f_18 * b->f_4, cdecl)
// DOES: [Animation] Returns the value at +0x18 of the first argument times the value at +0x04 of the second argument.
// NAME: Get_Computed_00bccab0
struct A {
    char pad_0[0x18];
    int f_18;
};

struct B {
    char pad_0[0x4];
    int f_4;
};

// FUNCTION: 00bccab0
int FUN_00bccab0(A* a, B* b)
{
    return a->f_18 * b->f_4;
}

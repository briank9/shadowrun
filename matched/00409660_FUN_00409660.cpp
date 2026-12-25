// STATUS: MATCH (store argument at +0x38, return 0)
// DOES: [Menus] Stores the given value at offset 0x38 of the object and returns zero.
struct S {
    char pad_0[0x38];
    int f_38;
    int FUN_00409660(int v);
};

// FUNCTION: 00409660
int S::FUN_00409660(int v)
{
    f_38 = v;
    return 0;
}

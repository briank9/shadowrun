// STATUS: MATCH (automatch: template setter)
// DOES: [Menus] Stores the given value at offset 0xc4 of the object.
struct S {
    char pad_0[0xc4];
    int f_c4;
    void FUN_0073b870(int);
};

// FUNCTION: 0073b870
void S::FUN_0073b870(int a0)
{
    f_c4 = a0;
}

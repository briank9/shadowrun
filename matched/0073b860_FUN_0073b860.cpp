// STATUS: MATCH (automatch: template setter)
// DOES: [Menus] Stores the given value at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    int f_10;
    void FUN_0073b860(int);
};

// FUNCTION: 0073b860
void S::FUN_0073b860(int a0)
{
    f_10 = a0;
}

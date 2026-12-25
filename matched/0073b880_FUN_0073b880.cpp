// STATUS: MATCH (automatch: template setter)
// DOES: [Menus] Stores the given value at offset 0xc8 of the object.
struct S {
    char pad_0[0xc8];
    int f_c8;
    void FUN_0073b880(int);
};

// FUNCTION: 0073b880
void S::FUN_0073b880(int a0)
{
    f_c8 = a0;
}

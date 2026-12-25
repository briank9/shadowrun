// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Stores the given value at offset 0x88 of the object.
struct S {
    char pad_0[0x88];
    int f_88;
    void FUN_0073b560(int);
};

// FUNCTION: 0073b560
void S::FUN_0073b560(int a0)
{
    f_88 = a0;
}

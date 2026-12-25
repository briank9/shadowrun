// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_0098b190(int);
};

// FUNCTION: 0098b190
void S::FUN_0098b190(int a0)
{
    f_4 = a0;
}

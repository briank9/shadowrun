// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x48 of the object.
struct S {
    char pad_0[0x48];
    int f_48;
    void FUN_00403000(int);
};

// FUNCTION: 00403000
void S::FUN_00403000(int a0)
{
    f_48 = a0;
}

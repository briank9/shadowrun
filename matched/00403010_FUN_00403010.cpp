// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0x2c of the object.
struct S {
    char pad_0[0x2c];
    int f_2c;
    void FUN_00403010(int);
};

// FUNCTION: 00403010
void S::FUN_00403010(int a0)
{
    f_2c = a0;
}

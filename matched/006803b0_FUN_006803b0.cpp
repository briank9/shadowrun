// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the 32-bit value at offset 0x2c1218 of the object to zero.
struct S {
    char pad_0[0x2c1218];
    int f_2c1218;
    void FUN_006803b0(int);
};

// FUNCTION: 006803b0
void S::FUN_006803b0(int a0)
{
    f_2c1218 = 0;
}

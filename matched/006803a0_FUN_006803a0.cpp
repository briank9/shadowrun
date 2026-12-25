// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Stores the given value at offset 0x2c1218 of the object.
struct S {
    char pad_0[0x2c1218];
    int f_2c1218;
    void FUN_006803a0(int);
};

// FUNCTION: 006803a0
void S::FUN_006803a0(int a0)
{
    f_2c1218 = a0;
}

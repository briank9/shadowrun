// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x328 of the object.
struct S {
    char pad_0[0x328];
    int f_328;
    void FUN_0077bc00(int);
};

// FUNCTION: 0077bc00
void S::FUN_0077bc00(int a0)
{
    f_328 = a0;
}

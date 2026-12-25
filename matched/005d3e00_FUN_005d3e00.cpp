// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0xb0 of the object.
struct S {
    char pad_0[0xb0];
    int f_b0;
    void FUN_005d3e00(int);
};

// FUNCTION: 005d3e00
void S::FUN_005d3e00(int a0)
{
    f_b0 = a0;
}

// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x238 of the object.
struct S {
    char pad_0[0x238];
    int f_238;
    void FUN_007cd940(int);
};

// FUNCTION: 007cd940
void S::FUN_007cd940(int a0)
{
    f_238 = a0;
}

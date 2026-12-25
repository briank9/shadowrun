// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x348 of the object.
struct S {
    char pad_0[0x348];
    int f_348;
    void FUN_0076fee0(int);
};

// FUNCTION: 0076fee0
void S::FUN_0076fee0(int a0)
{
    f_348 = a0;
}

// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Stores the given value at offset 0x8078 of the object.
struct S {
    char pad_0[0x8078];
    int f_8078;
    void FUN_0066b290(int);
};

// FUNCTION: 0066b290
void S::FUN_0066b290(int a0)
{
    f_8078 = a0;
}

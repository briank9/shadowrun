// STATUS: MATCH (automatch: template setter)
// DOES: [Weapons] Stores the given value at offset 0xe0 of the object.
struct S {
    char pad_0[0xe0];
    int f_e0;
    void FUN_00888480(int);
};

// FUNCTION: 00888480
void S::FUN_00888480(int a0)
{
    f_e0 = a0;
}

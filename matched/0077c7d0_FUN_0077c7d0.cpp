// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0xf9c of the object.
struct S {
    char pad_0[0xf9c];
    int f_f9c;
    void FUN_0077c7d0(int);
};

// FUNCTION: 0077c7d0
void S::FUN_0077c7d0(int a0)
{
    f_f9c = a0;
}

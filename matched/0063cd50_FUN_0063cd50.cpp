// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Stores the given value at offset 0x25c of the object.
struct S {
    char pad_0[0x25c];
    int f_25c;
    void FUN_0063cd50(int);
};

// FUNCTION: 0063cd50
void S::FUN_0063cd50(int a0)
{
    f_25c = a0;
}

// STATUS: MATCH (automatch: template setter)
// DOES: [Network] Stores the given value at offset 0xb20 of the object.
struct S {
    char pad_0[0xb20];
    int f_b20;
    void FUN_0063cc80(int);
};

// FUNCTION: 0063cc80
void S::FUN_0063cc80(int a0)
{
    f_b20 = a0;
}

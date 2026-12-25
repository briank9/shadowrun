// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0xb0c of the object.
struct S {
    char pad_0[0xb0c];
    int f_b0c;
    void FUN_0072c400(int);
};

// FUNCTION: 0072c400
void S::FUN_0072c400(int a0)
{
    f_b0c = a0;
}

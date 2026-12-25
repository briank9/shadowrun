// STATUS: MATCH (automatch: template setter)
// DOES: [AI] Stores the given value at offset 0xa68 of the object.
struct S {
    char pad_0[0xa68];
    int f_a68;
    void FUN_005f00d0(int);
};

// FUNCTION: 005f00d0
void S::FUN_005f00d0(int a0)
{
    f_a68 = a0;
}

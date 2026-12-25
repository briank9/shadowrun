// STATUS: MATCH (automatch: template setter)
// DOES: [AI] Stores the given value at offset 0x318 of the object.
struct S {
    char pad_0[0x318];
    int f_318;
    void FUN_00812b40(int);
};

// FUNCTION: 00812b40
void S::FUN_00812b40(int a0)
{
    f_318 = a0;
}

// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x248 of the object.
struct S {
    char pad_0[0x248];
    int f_248;
    void FUN_00751930(int);
};

// FUNCTION: 00751930
void S::FUN_00751930(int a0)
{
    f_248 = a0;
}

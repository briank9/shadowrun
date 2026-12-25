// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0x3c of the object.
struct S {
    char pad_0[0x3c];
    int f_3c;
    void FUN_005c6d40(int);
};

// FUNCTION: 005c6d40
void S::FUN_005c6d40(int a0)
{
    f_3c = a0;
}

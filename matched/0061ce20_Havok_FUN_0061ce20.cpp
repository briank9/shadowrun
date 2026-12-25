// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 4 of the object.
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_0061ce20(int);
};

// FUNCTION: 0061ce20
void S::Havok_FUN_0061ce20(int a0)
{
    f_4 = a0;
}

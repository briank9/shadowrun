// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_006f4f70(int);
};

// FUNCTION: 006f4f70
void S::FUN_006f4f70(int a0)
{
    f_28 = a0;
}

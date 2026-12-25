// STATUS: MATCH (automatch: template setter)
// DOES: [Lights] Stores the given value at offset 0x74 of the object.
struct S {
    char pad_0[0x74];
    int f_74;
    void FUN_006fce00(int);
};

// FUNCTION: 006fce00
void S::FUN_006fce00(int a0)
{
    f_74 = a0;
}

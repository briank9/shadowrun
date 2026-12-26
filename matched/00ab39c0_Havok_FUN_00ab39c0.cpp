// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x0c of the object.
// NAME: Havok_SetValue_0c_00ab39c0
struct S {
    char pad_0[0xc];
    int f_c;
    void Havok_FUN_00ab39c0(int);
};

// FUNCTION: 00ab39c0
void S::Havok_FUN_00ab39c0(int a0)
{
    f_c = a0;
}

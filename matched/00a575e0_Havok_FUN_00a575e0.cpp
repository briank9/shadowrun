// STATUS: MATCH
// DOES: [Physics] Adds the argument to the value at +0x40 of the object.
// NAME: Havok_Value_Advance_00a575e0
struct S {
    char pad_0[0x40];
    int f_40;
    void Havok_FUN_00a575e0(int v);
};

// FUNCTION: 00a575e0
void S::Havok_FUN_00a575e0(int v)
{
    f_40 += v;
}

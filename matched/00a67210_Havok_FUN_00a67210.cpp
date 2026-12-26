// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears the value in the list entry chosen by the argument (4 bytes each, list at +0x00 of the object).
// NAME: Havok_Obj_ClearValues_00a67210
struct S {
    float f_0[16];
    void Havok_FUN_00a67210(int i);
};

// FUNCTION: 00a67210
void S::Havok_FUN_00a67210(int i)
{
    f_0[i] = 0.0f;
}

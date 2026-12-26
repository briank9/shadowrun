// STATUS: MATCH
// DOES: [Physics] Stores the low byte of the argument in the global 0111085a.
// NAME: Havok_Obj_StoreValues_00a8b130
extern unsigned char g_unlisted_00a8b130;

// FUNCTION: 00a8b130
void Havok_FUN_00a8b130(unsigned char v)
{
    g_unlisted_00a8b130 = v;
}

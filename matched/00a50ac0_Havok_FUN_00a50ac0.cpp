// STATUS: MATCH (scratch: unlisted_2871 from scratch)
// DOES: [Core] Stores the byte at +0x00 of the value in eax at +0x00 of the object and stores the old byte at +0x00 at +0x00 of the value in eax.
// NAME: Havok_Obj_StoreValues_00a50ac0
// FUNCTION: 00a50ac0
static __declspec(noinline) void Havok_FUN_00a50ac0(unsigned char* a, unsigned char* b)
{
    unsigned char x = *a;
    unsigned char y = *b;
    *a = y;
    *b = x;
}
void Use_00a50ac0(unsigned char* a, unsigned char* b) { Havok_FUN_00a50ac0(a, b); }

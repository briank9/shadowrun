// STATUS: MATCH (scratch: unlisted_2871 from scratch)
// FUNCTION: 00a50ac0
static __declspec(noinline) void Havok_FUN_00a50ac0(unsigned char* a, unsigned char* b)
{
    unsigned char x = *a;
    unsigned char y = *b;
    *a = y;
    *b = x;
}
void Use_00a50ac0(unsigned char* a, unsigned char* b) { Havok_FUN_00a50ac0(a, b); }

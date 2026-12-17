// STATUS: MATCH
// Tail-calls FUN_006a1cb0 unless the second flag is set while the first is clear.
extern unsigned char g_flagA;
extern unsigned char g_flagB;
void __cdecl FUN_006a1cb0();

// FUNCTION: 006a1d10
void __cdecl FUN_006a1d10()
{
    if (g_flagA != 0 || g_flagB == 0)
        FUN_006a1cb0();
}

// FLAGS: /O1 /Gy
// STATUS: MATCH
extern unsigned g_flags_1988b94;

// FUNCTION: 00ba4b92
void __stdcall FUN_00ba4b92(int on)
{
    if (on) g_flags_1988b94 |= 2; else g_flags_1988b94 &= ~2u;
}

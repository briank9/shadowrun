// STATUS: MATCH
// DOES: [Core] Sets the global 32-bit value at 0x1106db0 to the given value.
extern int g_wwise_98a2f0;                              // DAT_01106db0

// FUNCTION: 0098a2f0
void __stdcall FUN_0098a2f0(int v)
{
    g_wwise_98a2f0 = v;
}

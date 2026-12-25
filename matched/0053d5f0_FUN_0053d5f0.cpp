// STATUS: MATCH (from scratch: global counter increment)
// DOES: [Core] Sets the global 32-bit value at 0x1279924 to the global 32-bit value at 0x1279924 plus 1.
extern int g_1279924;

// FUNCTION: 0053d5f0
void __cdecl FUN_0053d5f0()
{
    g_1279924++;
}

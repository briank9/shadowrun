// STATUS: MATCH (automatch: twin of 005cd330)
// DOES: [Shared] Sets a global 32-bit value to the given value.
extern int g_dc4Value;

// FUNCTION: 0098f920
void __cdecl Wwise_FUN_0098f920(int v) {
    g_dc4Value = v;
}

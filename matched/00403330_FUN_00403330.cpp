// STATUS: MATCH (automatch: twin of 005cd330)
// DOES: [Shared] Sets a global 32-bit value to the given value.
extern int g_dc4Value;

// FUNCTION: 00403330
void __cdecl FUN_00403330(int v) {
    g_dc4Value = v;
}

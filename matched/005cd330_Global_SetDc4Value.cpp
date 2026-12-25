// STATUS: MATCH
// DOES: [Shared] Sets a global 32-bit value to the given value.
extern int g_dc4Value;

// FUNCTION: 005cd330
void __cdecl Global_SetDc4Value(int v) {
    g_dc4Value = v;
}

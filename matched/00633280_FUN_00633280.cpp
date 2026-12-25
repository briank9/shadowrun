// STATUS: MATCH
// DOES: [Network] Returns the global 32-bit value at 0x153b588.
extern int g_DAT_0153b588;

// FUNCTION: 00633280
int FUN_00633280() {
  return g_DAT_0153b588;
}

// STATUS: MATCH
// DOES: [Network] Returns whether the global 32-bit value at 0x153b588 is not zero; used by NetLibrary_OnReport.
extern int g_InitFlag;

// FUNCTION: 00633290
bool Global_IsInitFlagSet() {
  return g_InitFlag != 0;
}

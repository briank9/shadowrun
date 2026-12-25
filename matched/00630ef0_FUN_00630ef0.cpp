// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Network] Returns the address of a global variable (0x153e260).
// FUNCTION: 00630ef0
extern wchar_t g_text_0153e260[];
wchar_t* FUN_00630ef0() {
  return g_text_0153e260;
}

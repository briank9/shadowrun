// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Network] Returns the address of a global variable (0x153df20).
// FUNCTION: 00630e40
extern wchar_t g_text_0153df20[];
wchar_t* FUN_00630e40() {
  return g_text_0153df20;
}

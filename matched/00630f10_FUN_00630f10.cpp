// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Network] Returns the address of a global variable (0x153ef88).
// FUNCTION: 00630f10
extern wchar_t g_text_0153ef88[];
wchar_t* FUN_00630f10() {
  return g_text_0153ef88;
}

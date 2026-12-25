// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Network] Returns the address of a global variable (0x127984c).
// FUNCTION: 00402e50
extern wchar_t g_text_0127984c[];
wchar_t* FUN_00402e50() {
  return g_text_0127984c;
}

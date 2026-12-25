// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Core] Returns the address of a global variable (0x1942e4c).
// FUNCTION: 008da840
extern wchar_t g_text_01942e4c[];
wchar_t* FUN_008da840() {
  return g_text_01942e4c;
}

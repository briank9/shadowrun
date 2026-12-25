// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Core] Returns the address of a global variable (0x127a040).
// FUNCTION: 004032f0
extern wchar_t g_text_0127a040[];
wchar_t* FUN_004032f0() {
  return g_text_0127a040;
}

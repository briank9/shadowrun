// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Core] Returns the address of a global variable (0x1279c10).
// FUNCTION: 00601ed0
extern wchar_t g_text_01279c10[];
wchar_t* FUN_00601ed0() {
  return g_text_01279c10;
}

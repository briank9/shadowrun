// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Rendering] Returns the address of a global variable (0x1279870).
// FUNCTION: 00677fb0
extern wchar_t g_text_01279870[];
wchar_t* FUN_00677fb0() {
  return g_text_01279870;
}

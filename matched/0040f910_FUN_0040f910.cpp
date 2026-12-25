// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Menus] Returns the address of a global variable (0x193e520).
// FUNCTION: 0040f910
extern wchar_t g_text_0193e520[];
wchar_t* FUN_0040f910() {
  return g_text_0193e520;
}

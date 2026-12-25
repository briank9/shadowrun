// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Menus] Returns the address of a global variable (0x1940160).
// FUNCTION: 0040f920
extern wchar_t g_text_01940160[];
wchar_t* FUN_0040f920() {
  return g_text_01940160;
}

// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Menus] Returns the address of a global variable (0x11019d8).
// FUNCTION: 0042e650
extern wchar_t g_text_011019d8[];
wchar_t* FUN_0042e650() {
  return g_text_011019d8;
}

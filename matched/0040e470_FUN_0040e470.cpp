// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Menus] Returns the address of a global variable (0x1101628).
// FUNCTION: 0040e470
extern wchar_t g_text_01101628[];
wchar_t* FUN_0040e470() {
  return g_text_01101628;
}

// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Menus] Returns the address of a global variable (0x1953dcc).
// FUNCTION: 0040e450
extern wchar_t g_text_01953dcc[];
wchar_t* FUN_0040e450() {
  return g_text_01953dcc;
}

// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Menus] Returns the address of a global variable (0x153cc80).
// FUNCTION: 0042dfe0
extern wchar_t g_text_0153cc80[];
wchar_t* FUN_0042dfe0() {
  return g_text_0153cc80;
}

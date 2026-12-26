// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [UI] Returns the address of the global data at 019885c4.
// NAME: Xui_GetAddress_019885c4
// FUNCTION: 00b80892
extern wchar_t g_text_019885c4[];
wchar_t* FUN_00b80892() {
  return g_text_019885c4;
}

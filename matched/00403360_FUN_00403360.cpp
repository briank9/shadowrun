// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Core] Returns the address of a global variable (0x153b580).
// FUNCTION: 00403360
extern wchar_t g_text_0153b580[];
wchar_t* FUN_00403360() {
  return g_text_0153b580;
}

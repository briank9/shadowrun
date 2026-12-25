// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Debug] Returns the address of a global variable (0x1540600).
// FUNCTION: 00633af0
extern wchar_t g_text_01540600[];
wchar_t* FUN_00633af0() {
  return g_text_01540600;
}

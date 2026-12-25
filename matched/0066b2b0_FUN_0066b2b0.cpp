// STATUS: MATCH (automatch: twin of 00711be0)
// DOES: [Network] Returns the global byte at 0x10f5620.
extern unsigned char g_DAT_010f5620;

// FUNCTION: 0066b2b0
unsigned char FUN_0066b2b0() {
  return g_DAT_010f5620;
}

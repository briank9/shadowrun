// STATUS: MATCH (automatch: twin of 00711be0)
// DOES: [Core] Returns the global byte at 0x1100132.
extern unsigned char g_DAT_01100132;

// FUNCTION: 006a4ca0
unsigned char FUN_006a4ca0() {
  return g_DAT_01100132;
}

// STATUS: MATCH (automatch: twin of 00711be0)
// DOES: [Core] Returns the global byte at 0x1100130.
extern unsigned char g_DAT_01100130;

// FUNCTION: 006a4c60
unsigned char FUN_006a4c60() {
  return g_DAT_01100130;
}

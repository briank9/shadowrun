// STATUS: MATCH (automatch: twin of 00711be0)
// DOES: [Core] Returns the global byte at 0x1100131.
extern unsigned char g_DAT_01100131;

// FUNCTION: 006a4c80
unsigned char FUN_006a4c80() {
  return g_DAT_01100131;
}

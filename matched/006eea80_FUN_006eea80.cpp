// STATUS: MATCH (automatch: twin of 00711be0)
// DOES: [Core] Returns the global byte at 0x1942c0c.
extern unsigned char g_DAT_01942c0c;

// FUNCTION: 006eea80
unsigned char FUN_006eea80() {
  return g_DAT_01942c0c;
}

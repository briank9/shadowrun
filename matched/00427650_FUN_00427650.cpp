// STATUS: MATCH (automatch: twin of 00711be0)
// DOES: [Menus] Returns the global byte at 0x11b6409.
extern unsigned char g_DAT_011b6409;

// FUNCTION: 00427650
unsigned char FUN_00427650() {
  return g_DAT_011b6409;
}

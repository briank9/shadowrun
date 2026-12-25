// STATUS: MATCH (automatch: twin of 00711be0)
// DOES: [Core] Returns the global byte at 0x1268d30.
extern unsigned char g_DAT_01268d30;

// FUNCTION: 00471d50
unsigned char FUN_00471d50() {
  return g_DAT_01268d30;
}

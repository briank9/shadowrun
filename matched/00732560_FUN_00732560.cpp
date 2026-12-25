// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1959e4c.
extern int DAT_01959e4c;

// FUNCTION: 00732560
int FUN_00732560() {
  return DAT_01959e4c;
}

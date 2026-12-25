// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1957a1c.
extern int DAT_01957a1c;

// FUNCTION: 0070c3e0
int FUN_0070c3e0() {
  return DAT_01957a1c;
}

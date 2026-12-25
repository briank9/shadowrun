// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x127668c.
extern int DAT_0127668c;

// FUNCTION: 00466c00
int FUN_00466c00() {
  return DAT_0127668c;
}

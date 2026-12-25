// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1278c84.
extern int DAT_01278c84;

// FUNCTION: 004d29e0
int FUN_004d29e0() {
  return DAT_01278c84;
}

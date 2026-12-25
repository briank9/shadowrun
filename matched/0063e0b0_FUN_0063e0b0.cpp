// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153cecc.
extern int DAT_0153cecc;

// FUNCTION: 0063e0b0
int FUN_0063e0b0() {
  return DAT_0153cecc;
}

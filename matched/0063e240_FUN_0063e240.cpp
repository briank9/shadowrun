// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153ced0.
extern int DAT_0153ced0;

// FUNCTION: 0063e240
int FUN_0063e240() {
  return DAT_0153ced0;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153cec8.
extern int DAT_0153cec8;

// FUNCTION: 0063e010
int FUN_0063e010() {
  return DAT_0153cec8;
}

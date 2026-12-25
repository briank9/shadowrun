// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153cee4.
extern int DAT_0153cee4;

// FUNCTION: 0063e3c0
int FUN_0063e3c0() {
  return DAT_0153cee4;
}

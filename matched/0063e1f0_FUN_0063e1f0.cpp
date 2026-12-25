// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153cec4.
extern int DAT_0153cec4;

// FUNCTION: 0063e1f0
int FUN_0063e1f0() {
  return DAT_0153cec4;
}

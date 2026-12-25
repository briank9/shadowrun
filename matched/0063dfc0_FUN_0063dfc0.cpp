// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153cec0.
extern int DAT_0153cec0;

// FUNCTION: 0063dfc0
int FUN_0063dfc0() {
  return DAT_0153cec0;
}

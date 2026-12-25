// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153cef0.
extern int DAT_0153cef0;

// FUNCTION: 0063e4b0
int FUN_0063e4b0() {
  return DAT_0153cef0;
}

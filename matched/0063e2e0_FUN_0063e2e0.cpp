// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153cedc.
extern int DAT_0153cedc;

// FUNCTION: 0063e2e0
int FUN_0063e2e0() {
  return DAT_0153cedc;
}

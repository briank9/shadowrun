// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x153dca4.
extern int DAT_0153dca4;

// FUNCTION: 0063e770
int FUN_0063e770() {
  return DAT_0153dca4;
}

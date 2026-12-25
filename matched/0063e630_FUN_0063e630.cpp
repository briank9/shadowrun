// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x153dca0.
extern int DAT_0153dca0;

// FUNCTION: 0063e630
int FUN_0063e630() {
  return DAT_0153dca0;
}

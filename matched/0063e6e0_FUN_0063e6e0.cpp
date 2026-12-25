// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x153dca8.
extern int DAT_0153dca8;

// FUNCTION: 0063e6e0
int FUN_0063e6e0() {
  return DAT_0153dca8;
}

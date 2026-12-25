// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x153dcc0.
extern int DAT_0153dcc0;

// FUNCTION: 0063dde0
int FUN_0063dde0() {
  return DAT_0153dcc0;
}

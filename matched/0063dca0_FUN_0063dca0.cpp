// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x153dcb0.
extern int DAT_0153dcb0;

// FUNCTION: 0063dca0
int FUN_0063dca0() {
  return DAT_0153dcb0;
}

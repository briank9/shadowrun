// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x153dcb4.
extern int DAT_0153dcb4;

// FUNCTION: 0063dcf0
int FUN_0063dcf0() {
  return DAT_0153dcb4;
}

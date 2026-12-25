// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x153dcb8.
extern int DAT_0153dcb8;

// FUNCTION: 0063dd40
int FUN_0063dd40() {
  return DAT_0153dcb8;
}

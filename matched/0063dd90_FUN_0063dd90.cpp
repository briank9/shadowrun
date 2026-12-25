// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x153dcbc.
extern int DAT_0153dcbc;

// FUNCTION: 0063dd90
int FUN_0063dd90() {
  return DAT_0153dcbc;
}

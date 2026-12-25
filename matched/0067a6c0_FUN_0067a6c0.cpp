// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x19418bc.
extern int DAT_019418bc;

// FUNCTION: 0067a6c0
int FUN_0067a6c0() {
  return DAT_019418bc;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153ced4.
extern int DAT_0153ced4;

// FUNCTION: 0063e290
int FUN_0063e290() {
  return DAT_0153ced4;
}

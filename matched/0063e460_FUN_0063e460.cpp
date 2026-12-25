// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153ceec.
extern int DAT_0153ceec;

// FUNCTION: 0063e460
int FUN_0063e460() {
  return DAT_0153ceec;
}

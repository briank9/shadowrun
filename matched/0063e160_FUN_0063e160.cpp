// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153cebc.
extern int DAT_0153cebc;

// FUNCTION: 0063e160
int FUN_0063e160() {
  return DAT_0153cebc;
}

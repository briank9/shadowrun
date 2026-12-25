// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x195aeec.
extern int DAT_0195aeec;

// FUNCTION: 0098aff0
int FUN_0098aff0() {
  return DAT_0195aeec;
}

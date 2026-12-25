// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193e170.
extern int DAT_0193e170;

// FUNCTION: 00681710
int FUN_00681710() {
  return DAT_0193e170;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193e160.
extern int DAT_0193e160;

// FUNCTION: 006815a0
int FUN_006815a0() {
  return DAT_0193e160;
}

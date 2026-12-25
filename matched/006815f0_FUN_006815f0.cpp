// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193e164.
extern int DAT_0193e164;

// FUNCTION: 006815f0
int FUN_006815f0() {
  return DAT_0193e164;
}

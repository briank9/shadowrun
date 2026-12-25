// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193e16c.
extern int DAT_0193e16c;

// FUNCTION: 006816c0
int FUN_006816c0() {
  return DAT_0193e16c;
}

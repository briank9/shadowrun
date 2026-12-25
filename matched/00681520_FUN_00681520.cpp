// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193e15c.
extern int DAT_0193e15c;

// FUNCTION: 00681520
int FUN_00681520() {
  return DAT_0193e15c;
}

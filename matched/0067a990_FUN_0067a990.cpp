// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193e09c.
extern int DAT_0193e09c;

// FUNCTION: 0067a990
int FUN_0067a990() {
  return DAT_0193e09c;
}

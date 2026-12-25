// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193e098.
extern int DAT_0193e098;

// FUNCTION: 0067a940
int FUN_0067a940() {
  return DAT_0193e098;
}

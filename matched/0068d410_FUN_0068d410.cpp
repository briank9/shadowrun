// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193f750.
extern int DAT_0193f750;

// FUNCTION: 0068d410
int FUN_0068d410() {
  return DAT_0193f750;
}

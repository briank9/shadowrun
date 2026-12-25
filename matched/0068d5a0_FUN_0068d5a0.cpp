// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193f768.
extern int DAT_0193f768;

// FUNCTION: 0068d5a0
int FUN_0068d5a0() {
  return DAT_0193f768;
}

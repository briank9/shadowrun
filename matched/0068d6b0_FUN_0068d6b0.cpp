// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193f770.
extern int DAT_0193f770;

// FUNCTION: 0068d6b0
int FUN_0068d6b0() {
  return DAT_0193f770;
}

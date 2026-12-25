// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193f754.
extern int DAT_0193f754;

// FUNCTION: 0068d4b0
int FUN_0068d4b0() {
  return DAT_0193f754;
}

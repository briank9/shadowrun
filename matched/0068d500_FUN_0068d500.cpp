// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x193f758.
extern int DAT_0193f758;

// FUNCTION: 0068d500
int FUN_0068d500() {
  return DAT_0193f758;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193f778.
extern int DAT_0193f778;

// FUNCTION: 0068d750
int FUN_0068d750() {
  return DAT_0193f778;
}

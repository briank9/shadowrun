// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193f760.
extern int DAT_0193f760;

// FUNCTION: 0068d3c0
int FUN_0068d3c0() {
  return DAT_0193f760;
}

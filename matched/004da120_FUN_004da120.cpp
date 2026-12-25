// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Effects] Returns the global 32-bit value at 0x195b44c.
extern int DAT_0195b44c;

// FUNCTION: 004da120
int FUN_004da120() {
  return DAT_0195b44c;
}

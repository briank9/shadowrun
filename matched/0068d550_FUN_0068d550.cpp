// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x193f764.
extern int DAT_0193f764;

// FUNCTION: 0068d550
int FUN_0068d550() {
  return DAT_0193f764;
}

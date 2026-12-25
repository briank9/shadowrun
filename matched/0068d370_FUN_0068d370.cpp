// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193f75c.
extern int DAT_0193f75c;

// FUNCTION: 0068d370
int FUN_0068d370() {
  return DAT_0193f75c;
}

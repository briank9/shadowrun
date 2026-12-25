// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193f76c.
extern int DAT_0193f76c;

// FUNCTION: 0068d620
int FUN_0068d620() {
  return DAT_0193f76c;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the current game type (0x127905c).
extern int DAT_0127905c;

// FUNCTION: 0077c9a0
int FUN_0077c9a0() {
  return DAT_0127905c;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the current game type (0x127905c).
extern int DAT_0127905c;

// FUNCTION: 00902920
int FUN_00902920() {
  return DAT_0127905c;
}

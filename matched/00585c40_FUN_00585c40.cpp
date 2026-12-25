// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the current game type (0x127905c).
extern int DAT_0127905c;

// FUNCTION: 00585c40
int FUN_00585c40() {
  return DAT_0127905c;
}

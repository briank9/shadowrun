// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the current game type (0x127905c).
extern int DAT_0127905c;

// FUNCTION: 00429fc0
int FUN_00429fc0() {
  return DAT_0127905c;
}

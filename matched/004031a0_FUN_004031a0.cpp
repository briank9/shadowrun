// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the video settings (0x1942c14).
extern int DAT_01942c14;

// FUNCTION: 004031a0
int FUN_004031a0() {
  return DAT_01942c14;
}

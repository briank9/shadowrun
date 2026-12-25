// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the light manager (0x1942c1c).
extern int DAT_01942c1c;

// FUNCTION: 00403260
int FUN_00403260() {
  return DAT_01942c1c;
}

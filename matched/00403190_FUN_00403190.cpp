// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the console (0x1942c08).
extern int DAT_01942c08;

// FUNCTION: 00403190
int FUN_00403190() {
  return DAT_01942c08;
}

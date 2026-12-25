// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the draw queue (0x1942c18).
extern int DAT_01942c18;

// FUNCTION: 00403250
int FUN_00403250() {
  return DAT_01942c18;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the render target manager (0x1279898).
extern int DAT_01279898;

// FUNCTION: 00403240
int FUN_00403240() {
  return DAT_01279898;
}

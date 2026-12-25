// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the voice manager (0x1278d08).
extern int DAT_01278d08;

// FUNCTION: 004ee330
int FUN_004ee330() {
  return DAT_01278d08;
}

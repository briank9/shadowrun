// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the movie player (0x1943528).
extern int DAT_01943528;

// FUNCTION: 00408290
int FUN_00408290() {
  return DAT_01943528;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1942e44.
extern int DAT_01942e44;

// FUNCTION: 00716a20
int FUN_00716a20() {
  return DAT_01942e44;
}

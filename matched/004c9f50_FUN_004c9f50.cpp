// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [App] Returns the global 32-bit value at 0x12799ac.
extern int DAT_012799ac;

// FUNCTION: 004c9f50
int FUN_004c9f50() {
  return DAT_012799ac;
}

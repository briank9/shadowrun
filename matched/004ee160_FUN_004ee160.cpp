// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1278c80.
extern int DAT_01278c80;

// FUNCTION: 004ee160
int FUN_004ee160() {
  return DAT_01278c80;
}

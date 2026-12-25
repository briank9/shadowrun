// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Lights] Returns the global 32-bit value at 0x1279924.
extern int DAT_01279924;

// FUNCTION: 007a5f40
int FUN_007a5f40() {
  return DAT_01279924;
}

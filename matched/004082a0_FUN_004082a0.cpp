// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1279050.
extern int DAT_01279050;

// FUNCTION: 004082a0
int FUN_004082a0() {
  return DAT_01279050;
}

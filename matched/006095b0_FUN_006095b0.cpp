// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Physics] Returns the global 32-bit value at 0x1279f14.
extern int DAT_01279f14;

// FUNCTION: 006095b0
int FUN_006095b0() {
  return DAT_01279f14;
}

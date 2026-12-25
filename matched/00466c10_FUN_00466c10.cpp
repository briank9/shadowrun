// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1276690.
extern int DAT_01276690;

// FUNCTION: 00466c10
int FUN_00466c10() {
  return DAT_01276690;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Physics] Returns the global 32-bit value at 0x195b8f4.
extern int DAT_0195b8f4;

// FUNCTION: 00609dd0
int FUN_00609dd0() {
  return DAT_0195b8f4;
}

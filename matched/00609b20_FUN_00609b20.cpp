// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Physics] Returns the global 32-bit value at 0x195b8e4.
extern int DAT_0195b8e4;

// FUNCTION: 00609b20
int FUN_00609b20() {
  return DAT_0195b8e4;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Shared] Returns the global 32-bit value at 0x195aee0.
extern int DAT_0195aee0;

// FUNCTION: 0098afe0
int FUN_0098afe0() {
  return DAT_0195aee0;
}

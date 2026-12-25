// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Shared] Returns the global 32-bit value at 0x195aee0.
extern int DAT_0195aee0;

// FUNCTION: 0098b750
int Wwise_FUN_0098b750() {
  return DAT_0195aee0;
}

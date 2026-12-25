// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x19417c0.
extern int DAT_019417c0;

// FUNCTION: 0067a620
int FUN_0067a620() {
  return DAT_019417c0;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Files] Returns the global 32-bit value at 0x1276694.
extern int DAT_01276694;

// FUNCTION: 0048b210
int FUN_0048b210() {
  return DAT_01276694;
}

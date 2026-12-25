// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1276684.
extern int DAT_01276684;

// FUNCTION: 00466bf0
int FUN_00466bf0() {
  return DAT_01276684;
}

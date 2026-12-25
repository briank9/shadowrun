// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x12768ec.
extern int DAT_012768ec;

// FUNCTION: 0048e0c0
int FUN_0048e0c0() {
  return DAT_012768ec;
}

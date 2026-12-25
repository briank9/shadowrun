// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Files] Returns the global 32-bit value at 0x10f10fc.
extern int DAT_010f10fc;

// FUNCTION: 0048b200
int FUN_0048b200() {
  return DAT_010f10fc;
}

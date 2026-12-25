// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153cee8.
extern int DAT_0153cee8;

// FUNCTION: 0063e410
int FUN_0063e410() {
  return DAT_0153cee8;
}

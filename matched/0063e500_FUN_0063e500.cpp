// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x153cef4.
extern int DAT_0153cef4;

// FUNCTION: 0063e500
int FUN_0063e500() {
  return DAT_0153cef4;
}

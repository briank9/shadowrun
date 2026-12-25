// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x12798a8.
extern int DAT_012798a8;

// FUNCTION: 0053c310
int FUN_0053c310() {
  return DAT_012798a8;
}

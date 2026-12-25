// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [App] Returns the global 32-bit value at 0x153caac.
extern int DAT_0153caac;

// FUNCTION: 004ca4f0
int FUN_004ca4f0() {
  return DAT_0153caac;
}

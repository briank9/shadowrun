// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x153df08.
extern int DAT_0153df08;

// FUNCTION: 0062eb00
int FUN_0062eb00() {
  return DAT_0153df08;
}

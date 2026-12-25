// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1277b18.
extern int DAT_01277b18;

// FUNCTION: 0048df10
int FUN_0048df10() {
  return DAT_01277b18;
}

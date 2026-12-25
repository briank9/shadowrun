// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1277b1c.
extern int DAT_01277b1c;

// FUNCTION: 004b8480
int FUN_004b8480() {
  return DAT_01277b1c;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x19871b8.
extern int DAT_019871b8;

// FUNCTION: 0060e600
int FUN_0060e600() {
  return DAT_019871b8;
}

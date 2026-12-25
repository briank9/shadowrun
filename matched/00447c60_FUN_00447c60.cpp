// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x11e6760.
extern int DAT_011e6760;

// FUNCTION: 00447c60
int FUN_00447c60() {
  return DAT_011e6760;
}

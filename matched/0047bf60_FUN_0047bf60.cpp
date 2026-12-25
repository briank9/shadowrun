// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the global 32-bit value at 0x1268e2c.
extern int DAT_01268e2c;

// FUNCTION: 0047bf60
int FUN_0047bf60() {
  return DAT_01268e2c;
}

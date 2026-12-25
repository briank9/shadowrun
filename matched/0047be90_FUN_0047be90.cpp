// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Loading] Returns the global 32-bit value at 0x1277950.
extern int DAT_01277950;

// FUNCTION: 0047be90
int FUN_0047be90() {
  return DAT_01277950;
}

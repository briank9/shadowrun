// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x19419d8.
extern int DAT_019419d8;

// FUNCTION: 0067a8f0
int FUN_0067a8f0() {
  return DAT_019419d8;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Rendering] Returns the global 32-bit value at 0x153dcac.
extern int DAT_0153dcac;

// FUNCTION: 004d36b0
int FUN_004d36b0() {
  return DAT_0153dcac;
}

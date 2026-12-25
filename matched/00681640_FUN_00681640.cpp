// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193e168.
extern int DAT_0193e168;

// FUNCTION: 00681640
int FUN_00681640() {
  return DAT_0193e168;
}

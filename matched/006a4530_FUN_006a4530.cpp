// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x1941a58.
extern int DAT_01941a58;

// FUNCTION: 006a4530
int FUN_006a4530() {
  return DAT_01941a58;
}

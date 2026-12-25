// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x1941994.
extern int DAT_01941994;

// FUNCTION: 0067a800
int FUN_0067a800() {
  return DAT_01941994;
}

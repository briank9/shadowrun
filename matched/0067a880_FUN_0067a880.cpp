// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x1941998.
extern int DAT_01941998;

// FUNCTION: 0067a880
int FUN_0067a880() {
  return DAT_01941998;
}

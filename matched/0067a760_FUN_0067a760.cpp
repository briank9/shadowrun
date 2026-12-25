// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x194195c.
extern int DAT_0194195c;

// FUNCTION: 0067a760
int FUN_0067a760() {
  return DAT_0194195c;
}

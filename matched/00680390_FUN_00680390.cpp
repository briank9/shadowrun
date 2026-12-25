// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x193e154.
extern int DAT_0193e154;

// FUNCTION: 00680390
int FUN_00680390() {
  return DAT_0193e154;
}

// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Network] Returns the global 32-bit value at 0x1268cfc.
extern int DAT_01268cfc;

// FUNCTION: 00402de0
int FUN_00402de0() {
  return DAT_01268cfc;
}

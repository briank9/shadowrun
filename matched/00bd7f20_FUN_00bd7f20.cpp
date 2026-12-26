// STATUS: MATCH (automatch: twin of 00633290)
// DOES: [Animation] Returns whether the value in the global 01989784 is not zero.
// NAME: Check_Value_00bd7f20
extern int g_InitFlag;

// FUNCTION: 00bd7f20
bool FUN_00bd7f20() {
  return g_InitFlag != 0;
}

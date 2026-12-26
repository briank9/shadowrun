// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Audio] Returns the value in the global 01106f90.
// NAME: Wwise_GetGlobal_01106f90
extern int DAT_01106f90;

// FUNCTION: 009c7ab0
int Wwise_FUN_009c7ab0() {
  return DAT_01106f90;
}

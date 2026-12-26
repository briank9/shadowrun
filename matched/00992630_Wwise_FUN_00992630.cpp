// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Audio] Returns the value in the global 01106dd8 (first sound memory pool).
// NAME: Wwise_GetGlobal_01106dd8
extern int DAT_01106dd8;

// FUNCTION: 00992630
int Wwise_FUN_00992630() {
  return DAT_01106dd8;
}

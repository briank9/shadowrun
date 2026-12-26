// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Audio] Returns the value in the global 01106dd4 (second sound memory pool).
// NAME: Wwise_GetGlobal_01106dd4
extern int DAT_01106dd4;

// FUNCTION: 0099e950
int Wwise_FUN_0099e950() {
  return DAT_01106dd4;
}

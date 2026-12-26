// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Audio] Returns the value in the global 01106e04.
// NAME: Wwise_GetGlobal_01106e04
extern int DAT_01106e04;

// FUNCTION: 009a0430
int Wwise_FUN_009a0430() {
  return DAT_01106e04;
}

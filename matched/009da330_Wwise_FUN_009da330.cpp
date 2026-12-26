// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Audio] Returns the value in the global 0195b450.
// NAME: Wwise_GetGlobal_0195b450
extern int DAT_0195b450;

// FUNCTION: 009da330
int Wwise_FUN_009da330() {
  return DAT_0195b450;
}

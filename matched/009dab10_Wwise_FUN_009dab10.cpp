// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Audio] Returns the value in the global 0110c818.
// NAME: Wwise_GetGlobal_0110c818_009dab10
extern int DAT_0110c818;

// FUNCTION: 009dab10
int Wwise_FUN_009dab10() {
  return DAT_0110c818;
}

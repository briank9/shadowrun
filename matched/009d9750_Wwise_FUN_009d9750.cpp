// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Audio] Returns the value in the global 0110c818.
// NAME: Wwise_GetGlobal_0110c818_009d9750
extern int DAT_0110c818;

// FUNCTION: 009d9750
int Wwise_FUN_009d9750() {
  return DAT_0110c818;
}

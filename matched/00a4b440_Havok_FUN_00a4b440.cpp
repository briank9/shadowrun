// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Physics] Returns the value in the global 0195b8fc.
// NAME: Havok_GetGlobal_0195b8fc
extern int DAT_0195b8fc;

// FUNCTION: 00a4b440
int Havok_FUN_00a4b440() {
  return DAT_0195b8fc;
}

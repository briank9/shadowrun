// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Core] Returns the value in the global 0195b914.
// NAME: Havok_GetGlobal_0195b914
extern int DAT_0195b914;

// FUNCTION: 00a4a960
int Havok_FUN_00a4a960() {
  return DAT_0195b914;
}

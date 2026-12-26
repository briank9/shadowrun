// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Animation] Returns the value in the global 01986948 (Havok version registry).
// NAME: Havok_GetGlobal_01986948
extern int DAT_01986948;

// FUNCTION: 00b48690
int Havok_FUN_00b48690() {
  return DAT_01986948;
}

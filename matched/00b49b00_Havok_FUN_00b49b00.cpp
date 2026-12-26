// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Physics] Returns the value in the global 0198694c (Havok type registry).
// NAME: Havok_GetGlobal_0198694c
extern int DAT_0198694c;

// FUNCTION: 00b49b00
int Havok_FUN_00b49b00() {
  return DAT_0198694c;
}

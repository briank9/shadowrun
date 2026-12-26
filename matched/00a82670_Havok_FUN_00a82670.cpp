// STATUS: MATCH (automatch: twin of 00b80e1d)
// DOES: [Physics] Returns the value in the global 01989788 (Havok trace stream).
// NAME: Havok_GetGlobal_01989788
extern int DAT_01989788;

// FUNCTION: 00a82670
int Havok_FUN_00a82670() {
  return DAT_01989788;
}

// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Core] Returns the address of the global data at 0195b904.
// NAME: Havok_GetAddress_0195b904
// FUNCTION: 00a4ed00
extern const char g_data_0195b904[];
const void* Havok_FUN_00a4ed00() {
  return g_data_0195b904;
}

// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Physics] Returns the address of the global data at 01163b48.
// NAME: Havok_GetAddress_01163b48
// FUNCTION: 00ab26d0
extern const char g_data_01163b48[];
const void* Havok_FUN_00ab26d0() {
  return g_data_01163b48;
}

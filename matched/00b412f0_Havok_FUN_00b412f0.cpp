// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Physics] Returns the address of the global data at 01164200.
// NAME: Havok_GetAddress_01164200_00b412f0
// FUNCTION: 00b412f0
extern const char g_data_01164200[];
const void* Havok_FUN_00b412f0() {
  return g_data_01164200;
}

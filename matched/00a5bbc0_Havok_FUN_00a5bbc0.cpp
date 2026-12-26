// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Physics] Returns the address of the global data at 01164200.
// NAME: Havok_GetAddress_01164200_00a5bbc0
// FUNCTION: 00a5bbc0
extern const char g_data_01164200[];
const void* Havok_FUN_00a5bbc0() {
  return g_data_01164200;
}

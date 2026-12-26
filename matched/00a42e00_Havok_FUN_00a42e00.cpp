// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Animation] Returns the address of the global data at 01164260.
// NAME: Havok_GetAddress_01164260
// FUNCTION: 00a42e00
extern const char g_data_01164260[];
const void* Havok_FUN_00a42e00() {
  return g_data_01164260;
}

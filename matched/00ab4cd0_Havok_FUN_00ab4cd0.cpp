// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Physics] Returns the address of the global data at 01164250.
// NAME: Havok_GetAddress_01164250
// FUNCTION: 00ab4cd0
extern const char g_data_01164250[];
const void* Havok_FUN_00ab4cd0() {
  return g_data_01164250;
}

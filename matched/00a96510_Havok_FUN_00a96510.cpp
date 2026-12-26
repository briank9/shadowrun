// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Physics] Returns the address of the global data at 011109c0; its address is used by hkCollisionDispatcher_initTables and 1 more.
// NAME: Havok_GetAddress_011109c0
// FUNCTION: 00a96510
extern const char g_data_011109c0[];
const void* Havok_FUN_00a96510() {
  return g_data_011109c0;
}

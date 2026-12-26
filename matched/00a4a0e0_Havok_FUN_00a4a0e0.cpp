// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Core] Returns the vtable 00f2011c of hkBaseObject.
// NAME: hkBaseObject_GetVtable
// FUNCTION: 00a4a0e0
extern const char g_data_00f2011c[];
const void* Havok_FUN_00a4a0e0() {
  return g_data_00f2011c;
}

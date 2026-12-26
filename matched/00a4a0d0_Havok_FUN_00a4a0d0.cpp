// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Core] Returns the vtable 00f30ae4 of hkReferencedObject.
// NAME: hkReferencedObject_GetVtable
// FUNCTION: 00a4a0d0
extern const char g_data_00f30ae4[];
const void* Havok_FUN_00a4a0d0() {
  return g_data_00f30ae4;
}

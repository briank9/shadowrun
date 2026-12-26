// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Physics] Returns the vtable 00fe8e78 of hkWorldCinfo.
// NAME: hkWorldCinfo_GetVtable
// FUNCTION: 00aaeff0
extern const char g_data_00fe8e78[];
const void* Havok_FUN_00aaeff0() {
  return g_data_00fe8e78;
}

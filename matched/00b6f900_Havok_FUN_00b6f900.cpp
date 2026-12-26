// STATUS: MATCH (automatch: twin of 00b88d8e)
// DOES: [Physics] Returns the vtable 00fee16c of hkVehicleData.
// NAME: hkVehicleData_GetVtable
// FUNCTION: 00b6f900
extern const char g_data_00fee16c[];
const void* Havok_FUN_00b6f900() {
  return g_data_00fee16c;
}

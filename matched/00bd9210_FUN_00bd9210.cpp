// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Animation] Returns the value at +0x04 of the object; used by Config_SetDeactivationFrames and 36 more functions.
// NAME: GetValue_04_00bd9210
struct Obj {
  char pad_0[0x4];
  int field_4;
  int FUN_00bd9210();
};

// FUNCTION: 00bd9210
int Obj::FUN_00bd9210() {
  return field_4;
}

// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
  char pad_0[0x4];
  int field_4;
  int FUN_00bd9210();
};

// FUNCTION: 00bd9210
int Obj::FUN_00bd9210() {
  return field_4;
}

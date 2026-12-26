// STATUS: MATCH
// DOES: [Physics] Clears +0x00 and +0x04 of the object, sets +0x08 to 80000000, clears +0x0c and +0x10, sets +0x14 to 80000000 and returns the object.
// NAME: Havok_Obj_Init_00b6c6f0
// Havok: six dword stores of {0,0,0x80000000,0,0,0x80000000}, return this.
struct Tbl_b6c6f0 {
  unsigned f0, f1, f2, f3, f4, f5;
  Tbl_b6c6f0* Init();
};
// FUNCTION: 00b6c6f0
Tbl_b6c6f0* Tbl_b6c6f0::Init() {
  f0 = 0;
  f1 = 0;
  f2 = 0x80000000;
  f3 = 0;
  f4 = 0;
  f5 = 0x80000000;
  return this;
}

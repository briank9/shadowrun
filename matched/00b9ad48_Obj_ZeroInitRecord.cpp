// STATUS: MATCH (returns this)
// FLAGS: /O1 /Gy
// DOES: [UI] Clears +0x00, +0x04, +0x08, +0x0c, +0x10, +0x14, +0x18 and +0x1c of the object and returns the object; used by Obj_InitOnce and 1 more function.
struct Obj_ZeroInitRecord_R {
  int f0, f4, f8, fc, f10;
  unsigned short f14;
  int f18, f1c;
  Obj_ZeroInitRecord_R* ZeroInitRecord();
};

// FUNCTION: 00b9ad48
Obj_ZeroInitRecord_R* Obj_ZeroInitRecord_R::ZeroInitRecord() {
  f0 = 0;
  f4 = 0;
  f8 = 0;
  fc = 0;
  f10 = 0;
  f14 = 0;
  f18 = 0;
  f1c = 0;
  return this;
}

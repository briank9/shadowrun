// STATUS: MATCH (returns this)
// FLAGS: /O1 /Gy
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

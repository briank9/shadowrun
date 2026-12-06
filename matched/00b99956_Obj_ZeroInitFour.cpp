// STATUS: MATCH (returns this)
// FLAGS: /O1 /Gy
struct Obj {
  int f0;
  int f4;
  int f8;
  int fc;
  Obj* ZeroInitFour();
};

// FUNCTION: 00b99956
Obj* Obj::ZeroInitFour() {
  f4 = 0;
  f0 = 0;
  f8 = 0;
  fc = 0;
  return this;
}

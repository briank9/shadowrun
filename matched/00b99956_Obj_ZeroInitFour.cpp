// STATUS: MATCH (returns this)
// FLAGS: /O1 /Gy
// DOES: [UI] Clears +0x04, +0x00, +0x08 and +0x0c of the object and returns the object; used by Ui_ResolveOrCreateEntry and 1 more function.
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

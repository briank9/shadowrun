// STATUS: MATCH
// DOES: [Network] Returns whether virtual function 1 of the object returns false.
// FUNCTION: 00653630
struct Obj {
  virtual void vf00();
  virtual bool vf01();
  bool IsNotVirtualEmpty();
};

bool Obj::IsNotVirtualEmpty() {
  if (vf01()) return false;
  return true;
}

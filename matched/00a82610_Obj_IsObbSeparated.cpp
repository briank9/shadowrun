// STATUS: MATCH (returns the out pointer)
// DOES: [Physics] Tells whether two boxes are apart: runs the test of the separating axes and returns true when no overlap is found.
// NAME: hkBoxBoxManifold_IsSeparated
// FUNCTION: 00a82610
struct Obj {
  char pad_0[0x80];
  void FUN_00a82560();
  int TestObbSeparation(void* p);
  bool* Obj_IsObbSeparated(bool* out);
};

bool* Obj::Obj_IsObbSeparated(bool* out) {
  FUN_00a82560();
  int r = TestObbSeparation((char*)this + 0x80);
  *out = (r == 0);
  return out;
}

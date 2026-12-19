// STATUS: MATCH (returns the out pointer)
// FUNCTION: 00a82610
// FLAGS: /O2 /Gy /EHsc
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

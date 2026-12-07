// STATUS: 81.1% the out-pointer is loaded before the test; the original loads it after the test into eax
// FUNCTION: 00a82610
struct Obj {
  char pad_0[0x80];
  void FUN_00a82560();
  int TestObbSeparation(void* p);
  void Obj_IsObbSeparated(bool* out);
};

void Obj::Obj_IsObbSeparated(bool* out) {
  FUN_00a82560();
  int r = TestObbSeparation((char*)this + 0x80);
  *out = (r == 0);
}

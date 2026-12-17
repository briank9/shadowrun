// STATUS: MATCH
struct VObj {
  virtual void vf0();
  virtual void vf1(int a);
};
// FUNCTION: 00414a80
void __stdcall FUN_00414a80(VObj* p) {
  p->vf1(0);
}

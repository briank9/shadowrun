// STATUS: MATCH
// DOES: [Menus] Calls virtual function 1 (table offset 4) of the given object.
struct VObj {
  virtual void vf0();
  virtual void vf1(int a);
};
// FUNCTION: 00414a80
void __stdcall FUN_00414a80(VObj* p) {
  p->vf1(0);
}

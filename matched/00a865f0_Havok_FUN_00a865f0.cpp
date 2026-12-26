// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Passes nine values on to another function (the source holds only this call).
// NAME: hkConvexListAgent_CallHelper_00a865f0
// Havok_FUN_00a865f0 (00a865f0)
struct Obj {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0c();
  virtual void vf10();
  virtual void vf14();
  virtual void vf18(int a1, int a2, int a3, int a4, float a5, int a6, int a7, int a8, int a9);
  void f_00a865f0(int a1, int a2, int a3, int a4, float a5, int a6, int a7, int a8, int a9) {
    vf18(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  }
};
// FUNCTION: 00a865f0 ?f_00a865f0@Obj@@QAEXHHHHMHHHH@Z
void fn(Obj* o, int a1, int a2, int a3, int a4, float a5, int a6, int a7, int a8, int a9) {
  o->f_00a865f0(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

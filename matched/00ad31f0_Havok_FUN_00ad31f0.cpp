// STATUS: MATCH
struct Obj_00ad31f0 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Slot7(int a, int b);
};
typedef void (__thiscall *VF_00ad31f0)(void* self, int a, int b);
// FUNCTION: 00ad31f0
void __cdecl Call7_00ad31f0(Obj_00ad31f0* o, int a, int b) {
  VF_00ad31f0 f = (VF_00ad31f0)(*(void***)o)[7];
  f(o, a, b);
}

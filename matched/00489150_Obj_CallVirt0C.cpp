// STATUS: MATCH
// Obj_CallVirt0C: thiscall with one stack arg a; calls virtual slot 3 (offset 0xc) cdecl-style as f(this, a).
struct Obj {
  char pad_0[0];
  void CallVirt0C(int a);
};

// FUNCTION: 00489150
void Obj::CallVirt0C(int a) {
  typedef void (__cdecl *VF)(Obj*, int);
  VF f = (VF)(*(void***)this)[3];
  f(this, a);
}

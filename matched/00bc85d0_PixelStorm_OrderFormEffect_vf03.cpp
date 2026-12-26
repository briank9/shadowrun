// STATUS: MATCH
// DOES: [Core] Calls virtual function 0E of the object in the global 01279074 with the object; virtual function 03 of PixelStorm::OrderFormEffect and 7 more classes.
// NAME: CallVirtual_0E
// FUNCTION: 00bc85d0
struct ExtObj {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(void* self);
  virtual void s13(void* self);
  virtual void s14(void* self);
};
extern ExtObj* g_bc85c0_obj;

namespace PixelStorm {
struct OrderFormEffect {
  void vf03();
};
}

// FUNCTION: 00bc85d0
void PixelStorm::OrderFormEffect::vf03() {
  ExtObj* o = g_bc85c0_obj;
  void* f = (*(void***)o)[14];
  ((void (__thiscall*)(void*, void*))f)(o, this);
}

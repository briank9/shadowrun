// STATUS: MATCH
// DOES: [Shared] Hands the order over to the object that takes orders (01279074, function 0C); that one keeps it.
// NAME: OrderForm_Submit
// FUNCTION: 00bc85c0
struct ExtObj {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(void* self);
  virtual void s13(void* self);
  virtual void s14(void* self);
};
extern ExtObj* g_bc85c0_obj;

namespace gaia {
struct OrderFormAI {
  void vf02();
};
}


// FUNCTION: 00bc85c0
void gaia::OrderFormAI::vf02() {
  ExtObj* o = g_bc85c0_obj;
  void* f = (*(void***)o)[12];
  ((void (__thiscall*)(void*, void*))f)(o, this);
}

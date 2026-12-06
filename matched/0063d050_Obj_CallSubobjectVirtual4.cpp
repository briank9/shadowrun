// STATUS: 8.3% the subobject tail call matches in shape; the zero-check register (xor eax,eax before the cmp) does not; tried int returns and local zeros, no gain
// Obj_CallSubobjectVirtual4: if the subobject at +0x718 is set, tail-jump to its slot 1 virtual.
struct Sub {
  virtual void vf0();
  virtual void vf1();
};

struct Obj {
  char pad_0[0x718];
  Sub* sub;
  void CallSubobjectVirtual4();
};

// FUNCTION: 0063d050
void Obj::CallSubobjectVirtual4() {
  if (sub) sub->vf1();
}

// STATUS: MATCH
struct Sub {
  virtual void f0();
};

struct Obj {
  char pad_0[0x718];
  Sub* sub;
  void Obj_CallSubobjectVirtual0();
};

// FUNCTION: 0063d030
void Obj::Obj_CallSubobjectVirtual0() {
  if (sub) sub->f0();
}

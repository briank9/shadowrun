// STATUS: MATCH
struct Sub {
  virtual int f0();
};

struct Obj {
  char pad_0[0x718];
  Sub* sub;
  int Obj_CallSubobjectVirtual0();
};

// FUNCTION: 0063d030
int Obj::Obj_CallSubobjectVirtual0() {
  int r = 0;
  if (sub != 0) r = sub->f0();
  return r;
}

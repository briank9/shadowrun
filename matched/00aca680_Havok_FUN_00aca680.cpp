// STATUS: MATCH
// Havok ctor: base Data (flags at +6, p at +8) stored before the vptr; vptr last.
struct Data {
  short s4;
  short flags;
  void* p;
  Data(void* q) : flags(1), p(q) {}
};
struct Hk : Data {
  virtual void f();
  Hk(void* q);
};
// FUNCTION: 00aca680
Hk::Hk(void* q) : Data(q) {}

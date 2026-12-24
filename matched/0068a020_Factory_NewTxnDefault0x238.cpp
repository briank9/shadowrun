// STATUS: MATCH
// DOES: [Network] Creates the change that starts or stops the countdown before a match.
// NAME: GameStateTransaction_NewCountdown
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void* Alloc(unsigned int size, MemTag tag);
};
extern Allocator* DAT_0153caa8;
struct Txn {
  char pad0[0xd0 - 0x0];
  int type;
  char pad1[0x184 - 0xd4];
  float f184;
  char pad2[0x189 - 0x188];
  char f189;
  char pad3[0x238 - 0x18a];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068a020
Txn* Factory_NewTxnDefault0x238(char c, float x) {
  Txn* t = new Txn;
  t->type = 0;
  t->f189 = c;
  t->f184 = x;
  return t;
}

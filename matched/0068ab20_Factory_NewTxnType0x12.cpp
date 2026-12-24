// STATUS: MATCH
// DOES: [Network] Creates the change that switches the search for a better host on or off.
// NAME: GameStateTransaction_NewMoveHost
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
  char pad1[0x18b - 0xd4];
  char f18b;
  char pad2[0x238 - 0x18c];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068ab20
Txn* Factory_NewTxnType0x12(char c) {
  Txn* t = new Txn;
  t->type = 0x12;
  t->f18b = c;
  return t;
}

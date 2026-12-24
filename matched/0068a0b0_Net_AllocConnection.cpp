// STATUS: MATCH
// DOES: [Network] Creates the change that sets for how many players the match has been opened.
// NAME: GameStateTransaction_NewServerSize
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
  char pad1[0x188 - 0xd4];
  char f188;
  char pad2[0x238 - 0x189];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068a0b0
Txn* Net_AllocConnection(char c) {
  Txn* t = new Txn;
  t->type = 0x11;
  t->f188 = c;
  return t;
}

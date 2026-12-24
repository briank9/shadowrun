// STATUS: MATCH
// DOES: [Network] Creates the change that tells all machines the present phase of the match.
// NAME: GameStateTransaction_NewGamePhase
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
  char pad1[0xd8 - 0xd4];
  int fd8;
  char pad2[0x238 - 0xdc];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068a4a0
Txn* Net_CreateUserSlot(const int& v) {
  Txn* t = new Txn;
  t->type = 3;
  t->fd8 = v;
  return t;
}

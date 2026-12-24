// STATUS: MATCH
// DOES: [Network] Creates the change that tells all machines which part of the game (menus, loading, match ...) the match is in.
// NAME: GameStateTransaction_NewAppState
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
  int fd4;
  char pad1[0x238 - 0xd8];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068a420
Txn* Factory_NewRecordType2(const int& v) {
  Txn* t = new Txn;
  t->type = 2;
  t->fd4 = v;
  return t;
}

// STATUS: MATCH
// DOES: [Network] Creates the change that notes the last three maps, so that they do not come again at once.
// NAME: GameStateTransaction_NewRecentMaps
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void* Alloc(unsigned int size, MemTag tag);
};
extern Allocator* DAT_0153caa8;
struct S24 { int v[6]; };
struct Txn {
  char pad0[0xd0 - 0x0];
  int type;
  char pad1[0xf8 - 0xd4];
  S24 ff8;
  char pad2[0x238 - 0x110];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068a370
Txn* Alloc_CreateStateObject0x238(const S24& s) {
  Txn* t = new Txn;
  t->type = 0xe;
  t->ff8.v[0] = s.v[0];
  t->ff8.v[1] = s.v[1];
  t->ff8.v[2] = s.v[2];
  t->ff8.v[3] = s.v[3];
  t->ff8.v[4] = s.v[4];
  t->ff8.v[5] = s.v[5];
  return t;
}

// STATUS: MATCH
// DOES: [Network] Creates the change that gives the match a new unique number.
// NAME: GameStateTransaction_NewMatchId
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void* Alloc(unsigned int size, MemTag tag);
};
extern Allocator* DAT_0153caa8;
struct S16 { int v[4]; };
struct Txn {
  char pad0[0xd0 - 0x0];
  int type;
  char pad1[0x170 - 0xd4];
  S16 f170;
  char pad2[0x238 - 0x180];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068a770
Txn* DyconetObj_CreateWithKey(const S16& s) {
  Txn* t = new Txn;
  t->type = 9;
  t->f170.v[0] = s.v[0];
  t->f170.v[1] = s.v[1];
  t->f170.v[2] = s.v[2];
  t->f170.v[3] = s.v[3];
  return t;
}

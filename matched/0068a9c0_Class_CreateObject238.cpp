// STATUS: MATCH
// DOES: [Network] Creates the change that starts a vote between two players.
// NAME: GameStateTransaction_NewStartVote
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void* Alloc(unsigned int size, MemTag tag);
};
extern Allocator* DAT_0153caa8;
struct Pad48 { int p[0x12]; };
struct Handle { int a; int b; };
struct Obj : Pad48, Handle {};
struct Slot {
  char flag;
  char pad1[0x44 - 1];
  Handle h;

  void Set(const Handle* src) { h.a = src->a; h.b = src->b; flag = 0; }
};
struct Txn {
  char pad0[0xd0];
  int type;
  char pad1[0x18c - 0xd4];
  float f18c;
  char pad2[0x194 - 0x190];
  Slot s0;
  int gap1e0;
  Slot s1;
  char f230;
  char pad3[0x238 - 0x231];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068a9c0
Txn* Class_CreateObject238(float f, Obj* a, Obj* b, char c) {
  Txn* t = new Txn;
  t->type = 0xf;
  t->s0.Set(a);
  t->s1.Set(b);
  t->f230 = c;
  t->f18c = f;
  return t;
}

// STATUS: MATCH
// DOES: [Network] Creates the change that sends the packed state of the match (round, teams, players).
// NAME: GameStateTransaction_NewMatchState
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void* Alloc(unsigned int size, MemTag tag);
};
extern Allocator* DAT_0153caa8;

struct Obj {
  char pad[0x2c];
  Obj& operator=(const Obj& o);
};

struct Txn {
  char pad0[0xd0];
  int type;
  char pad1[0x110 - 0xd4];
  Obj o;
  char pad3[0x238 - 0x13c];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068c2e0
Txn* Netlib_CreateConnection(const Obj& o) {
  Txn* t = new Txn;
  t->type = 4;
  t->o = o;
  return t;
}

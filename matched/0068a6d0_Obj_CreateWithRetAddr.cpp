// STATUS: 89.8% the type store (+0xd0) is scheduled after the +0x14c store; tried 9 statement orders/types/helpers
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
  char pad1[0x14c - 0xd4];
  int f14c;
  int f150;
  char pad2[0x180 - 0x154];
  float f180;
  char pad3[0x18a - 0x184];
  char f18a;
  char pad4[0x238 - 0x18b];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068a6d0
Txn* Obj_CreateWithRetAddr(int a, float b, char c, int d) {
  Txn* t = new Txn;
  t->type = 8;
  t->f14c = a;
  t->f180 = b;
  t->f18a = c;
  t->f150 = d;
  return t;
}

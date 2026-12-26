// STATUS: MATCH
// DOES: [Network] Creates the change that tells who has won the round and why.
// NAME: GameStateTransaction_NewRoundWinner
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* DAT_0153caa8;

struct GameStateTransaction680020 {
  char pad0[0xd0];
  int type;
  
  char pa[0x144 - 0xd4]; int x144;
 int x148;
  char pad2[0x238 - 0x148 - 4];
  GameStateTransaction680020();
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
  void operator delete(void* p) { Allocator* a = DAT_0153caa8; a->Free(p, MemTag(0x38)); }
};

// FUNCTION: 0068a640
GameStateTransaction680020* Factory_NewRecordType7(int a, int b) {
  GameStateTransaction680020* s = new GameStateTransaction680020;
  s->type = 7;
  s->x144 = b;
  s->x148 = a;
  return s;
}

// STATUS: MATCH
// DOES: [Network] Creates the change that sets the number of bots of a team.
// NAME: GameStateTransaction_NewBotCount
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
  
  char pa[0x15c - 0xd4]; int x15c;
  char pb[0x168 - 0x15c - 4]; int x168;
  char pad2[0x238 - 0x168 - 4];
  GameStateTransaction680020();
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
  void operator delete(void* p) { Allocator* a = DAT_0153caa8; a->Free(p, MemTag(0x38)); }
};

// FUNCTION: 0068a810
GameStateTransaction680020* Factory_NewRecordType10(int a, int b) {
  GameStateTransaction680020* s = new GameStateTransaction680020;
  s->type = 10;
  s->x15c = b;
  s->x168 = a;
  return s;
}

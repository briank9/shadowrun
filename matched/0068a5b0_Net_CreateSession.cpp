// STATUS: MATCH
// DOES: [Network] Creates the change that sets the scores of both teams.
// NAME: GameStateTransaction_NewTeamScores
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
  char pad1[0x154 - 0xd4];
  int a;
  int b;
  char pad2[0x238 - 0x15c];
  GameStateTransaction680020();
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
  void operator delete(void* p) { Allocator* a = DAT_0153caa8; a->Free(p, MemTag(0x38)); }
};

// FUNCTION: 0068a5b0
GameStateTransaction680020* Net_CreateSession(int a, int b) {
  GameStateTransaction680020* s = new GameStateTransaction680020;
  s->type = 0xd;
  s->a = a;
  s->b = b;
  return s;
}

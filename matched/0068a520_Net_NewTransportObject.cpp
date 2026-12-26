// STATUS: MATCH
// DOES: [Network] Creates the change that sets the number of extra lives and the team that has them.
// NAME: GameStateTransaction_NewExtraLives
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct GameStateTransaction680020 {
  char pad_0[0xd0];
  int type;
  char pad_d4[0x13c - 0xd4];
  int a;
  int b;
  char pad_144[0x238 - 0x144];
  GameStateTransaction680020();
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x38)); }
  static void operator delete(void* p) { g_allocator->Free(p, MemTag(0x38)); }
};

// FUNCTION: 0068a520
GameStateTransaction680020* Net_NewTransportObject(int a, int b)
{
  GameStateTransaction680020* r = new GameStateTransaction680020;
  r->type = 6;
  r->a = a;
  r->b = b;
  return r;
}

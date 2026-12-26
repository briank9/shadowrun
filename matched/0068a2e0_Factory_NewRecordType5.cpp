// STATUS: MATCH
// DOES: [Network] Creates the change that sets the map of the next match.
// NAME: GameStateTransaction_NewNextMap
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
  char pad_d4[0xf0 - 0xd4];
  int a;
  int b;
  char pad_f8[0x238 - 0xf8];
  GameStateTransaction680020();
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x38)); }
  static void operator delete(void* p) { g_allocator->Free(p, MemTag(0x38)); }
};

// FUNCTION: 0068a2e0
GameStateTransaction680020* Factory_NewRecordType5(int a, int b)
{
  GameStateTransaction680020* r = new GameStateTransaction680020;
  r->type = 5;
  r->a = a;
  r->b = b;
  return r;
}

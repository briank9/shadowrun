// STATUS: MATCH
// DOES: [Network] Creates the change that sets the race of the bots of a team.
// NAME: GameStateTransaction_NewBotRace
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void* Alloc(unsigned int size, MemTag tag);
};
extern Allocator* DAT_0153caa8;

struct GameStateTransaction {
  char pad0[0xd0];
  int type;
  char pad1[0x160 - 0xd4];
  int f160;
  char f164;
  char pad2[3];
  int f168;
  char pad3[0x238 - 0x16c];
  GameStateTransaction();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

// FUNCTION: 0068a930
GameStateTransaction* Factory_NewTxnType0x13(int a1, char a2) {
  GameStateTransaction* t = new GameStateTransaction;
  t->type = 0x13;
  t->f164 = a2;
  t->f168 = a1;
  return t;
}

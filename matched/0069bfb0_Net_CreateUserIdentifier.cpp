// STATUS: MATCH
// DOES: [Network] Orders the change of a player to another team.
// NAME: PCNetwork::GameUserTransaction::CreateTeamChange
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct Id8 { int lo; int hi; };
struct Id4 { int v; };

struct SrcA { char pad_0[0x48]; };
struct DerA : SrcA, Id8 {};
struct SrcB { char pad_0[0x44]; };
struct DerB : SrcB, Id4 {};

struct UserIdentifier {
  char pad_0[0xd0];
  int type;
  char pad_d4[0xdc - 0xd4];
  bool flag_dc;
  char pad_dd[0x120 - 0xdd];
  Id8 id;
  char pad_128[0x210 - 0x128];
  bool flag_210;
  char pad_211[0x250 - 0x211];
  Id4 idx;
  char pad_254[0x2f0 - 0x254];
  UserIdentifier() throw();
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x38)); }
  static void operator delete(void* p) { g_allocator->Free(p, MemTag(0x38)); }
};

// FUNCTION: 0069bfb0
UserIdentifier* Net_CreateUserIdentifier(DerA* a, DerB* b)
{
  UserIdentifier* u = new UserIdentifier;
  u->type = 2;
  u->id = *(Id8*)a;
  u->flag_dc = false;
  u->idx = *(Id4*)b;
  u->flag_210 = false;
  return u;
}

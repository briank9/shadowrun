// STATUS: MATCH
// DOES: [Network] Creates network message number 9 with the ids of two users.
// NAME: Net_CreateUserPairMessage
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void* Alloc(unsigned int size, MemTag tag);
};
extern Allocator* DAT_0153caa8;

struct Id64 { unsigned int lo, hi; };
struct Base0 { char pad[0x48]; };
struct Player : Base0 { Id64 id; };

struct UserIdentifier {
  char pad0[0xd0];
  int type;
  char pad1[0xdc - 0xd4];
  char flag_dc;
  char pad2[0x120 - 0xdd];
  Id64 a;
  char pad3[0x2a4 - 0x128];
  char flag_2a4;
  char pad4[0x2e8 - 0x2a5];
  Id64 b;
  UserIdentifier() throw();
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};
struct IdHolder { Id64 id; };
struct Player2 : Base0, IdHolder {};

// FUNCTION: 0074d4e0
UserIdentifier* Net_CreateUserIdentifierType9(Player2* p1, Player2* p2) {
  UserIdentifier* u = new UserIdentifier;
  u->type = 9;
  u->a = static_cast<IdHolder*>(p1)->id;
  u->flag_dc = 0;
  u->b = static_cast<IdHolder*>(p2)->id;
  u->flag_2a4 = 0;
  return u;
}

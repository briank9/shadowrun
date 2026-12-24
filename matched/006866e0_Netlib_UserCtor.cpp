// STATUS: MATCH
// DOES: [Network] Creates the change that adds a player with name, team, race and skill to the match.
// NAME: GameUserTransaction_NewAddUser
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct Id8 { int lo; int hi; };
struct Id4 { int v; };
struct Blob64 { int d[16]; };

struct SrcA { char pad_0[0x48]; };
struct DerA : SrcA, Id8 {};
struct SrcB { char pad_0[0x44]; };
struct DerB : SrcB, Id4 {};

struct UserIdentifier {
  char pad_0[0xd0];
  int type;                       // +0xd0
  char pad_d4[0xdc - 0xd4];
  bool flag_dc;                   // +0xdc
  char pad_dd[0x120 - 0xdd];
  Id8 id;                         // +0x120
  char pad_128[0x12c - 0x128];
  bool flag_12c;                  // +0x12c
  char pad_12d[0x16c - 0x12d];
  Id4 idx16c;                     // +0x16c
  char pad_170[0x174 - 0x170];
  bool flag_174;                  // +0x174
  char pad_175[0x1b4 - 0x175];
  Id4 idx1b4;                     // +0x1b4
  Id4 f1b8;                       // +0x1b8
  Blob64 blob;                    // +0x1bc
  Id4 f1fc;                       // +0x1fc
  int f200;                       // +0x200
  Id4 f204;                       // +0x204
  Id4 f208;                       // +0x208
  char pad_20c[0x210 - 0x20c];
  bool flag_210;                  // +0x210
  char pad_211[0x250 - 0x211];
  Id4 idx;                        // +0x250
  char pad_254[0x258 - 0x254];
  struct M4 { bool flag; char pad[0x3f]; Id4 id;
    __forceinline void Set(DerB* b) { id = *(Id4*)b; flag = false; } } m258;  // +0x258
  bool b29c;                      // +0x29c
  bool b29d;                      // +0x29d
  bool b29e;                      // +0x29e
  bool b29f;                      // +0x29f
  char pad_2a0[0x2a4 - 0x2a0];
  struct M8 { bool flag; char pad[0x43]; Id8 id;
    __forceinline void Set(DerA* a) { id = *(Id8*)a; flag = false; } } m2a4;  // +0x2a4
  UserIdentifier() throw();
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x38)); }
  static void operator delete(void* p) { g_allocator->Free(p, MemTag(0x38)); }
};

// FUNCTION: 006866e0
UserIdentifier* Netlib_UserCtor(DerA* a0, DerB* a1, DerB* a2, const Id4& a3, const Blob64& a4,
                                const Id4& a5, int a6, DerB* a7, DerB* a8, const Id4& a9,
                                const Id4& a10, bool a11, bool a12, bool a13, DerA* a14, bool a15)
{
  UserIdentifier* u = new UserIdentifier;
  u->type = 0;
  u->id = *(Id8*)a0;
  u->flag_dc = false;
  u->idx16c = *(Id4*)a1;
  u->flag_12c = false;
  u->idx1b4 = *(Id4*)a2;
  u->flag_174 = false;
  u->f1b8 = a3;
  u->blob = a4;
  u->f1fc = a5;
  u->f200 = a6;
  u->idx = *(Id4*)a7;
  u->flag_210 = false;
  u->m258.Set(a8);
  u->b29c = a12;
  u->b29d = a13;
  u->b29e = a11;
  u->f204 = a9;
  u->f208 = a10;
  u->m2a4.Set(a14);
  u->b29f = a15;
  return u;
}

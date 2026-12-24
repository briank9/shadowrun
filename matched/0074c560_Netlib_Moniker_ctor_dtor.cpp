// STATUS: MATCH
// DOES: [Network] Creates the request to add a player to a party.
// NAME: PCNetwork::PartyUserCreateRequestMessage::PartyUserCreateRequestMessage
// PartyUserCreateRequestMessage ctor (vtable 0xf3bd9c): msg id from global, UserIdentifier + Id8, DyconetConnectionIndex, blob.
extern void* vt_PartyUserCreateRequestMessage;  // 0xf3bd9c
extern char NameBase_vftable;                   // 0xf0afd4
extern char UserIdentifier_vftable;             // 0xf0afe0
extern char DyconetConnectionIndex_vftable;     // 0xf1c910
extern int g_193f774;

struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
};
struct __declspec(align(8)) Id8 { int lo, hi; };
struct Id4 { int v; };
struct UserFull : NameBase, Id8 {};
struct ConnFull : NameBase, Id4 {};

struct UserId : NameBase {
  void Init(const NameBase& n) {
    vptr = &NameBase_vftable;
    name = n.name;
    vptr = &UserIdentifier_vftable;
  }
};
struct ConnIdx : NameBase {
  int idx;
  void Init(const Id4* i, const NameBase& n) {
    idx = i->v;
    vptr = &NameBase_vftable;
    name = n.name;
    vptr = &DyconetConnectionIndex_vftable;
  }
};

namespace Netlib {
struct Moniker {
  void* vptr;
  int id;
  int a;
  int z;
  UserId user;     // 0x10
  Id8 uid;         // 0x58
  ConnIdx conn;    // 0x60
  int v5;          // 0xa8
  Name blob;       // 0xac
  int v7;          // 0xec
  Moniker(int a, const UserFull* u, const ConnFull* c, const int* p5, const Name* p6, const int* p7);
};
}

// FUNCTION: 0074c560
Netlib::Moniker::Moniker(int a_, const UserFull* u, const ConnFull* c, const int* p5, const Name* p6, const int* p7) {
  id = g_193f774;
  a = a_;
  z = 0;
  vptr = &vt_PartyUserCreateRequestMessage;
  const Id8* ip = u;
  uid = *ip;
  user.Init(*u);
  const Id4* cp = c;
  conn.Init(cp, *c);
  v5 = *p5;
  blob = *p6;
  v7 = *p7;
}

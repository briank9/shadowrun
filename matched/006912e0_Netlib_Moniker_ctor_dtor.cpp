// STATUS: MATCH
// DOES: [Network] Probably: returns the network id of the party leader.
// NAME: PCNetwork::PartyConnection::GetLeaderId
// Returns the UserIdentifier of the party user whose key matches; copy ctor copies the id as one __int64 (keeps the temp stores).
extern char NameBase_vftable;                 // 0xf0afd4
extern char UserId_vftable;                   // 0xf0afe0

void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560
struct LockGuard {
  LockGuard() { Network_EnterLock(); }
  ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
};
struct IdBase { union { __int64 al; struct { int lo, hi; }; }; };
struct UserId : NameBase, IdBase {
  UserId() {
    vptr = &NameBase_vftable;
    name.c[0] = 0;
    vptr = &UserId_vftable;
    lo = 0; hi = 0x80000000;
  }
  UserId(const UserId& o) { Init(&o, o); }
  void Init(const IdBase* i, const NameBase& n) {
    al = i->al;
    vptr = &NameBase_vftable;
    name = n.name;
    vptr = &UserId_vftable;
  }
};

namespace Netlib { struct User { virtual void f0(); }; }
namespace PCNetwork {
struct PartyUser : Netlib::User {
  char pad_4[0x58 - 4];
  UserId ident;            // +0x58
  char pad_a8[0xec - 0xa8];
  int key;                 // +0xec
};
}
struct Node { char pad_0[0x50]; Netlib::User* user; Node* next; };
struct UserList { char pad_0[0x54]; Node* first; char pad_58[8]; Node end; };

struct Pad44 { char pad_0[0x44]; };
struct KeyB { int key; };
struct Sub : Pad44, KeyB {};
inline const KeyB* KeyOf(const Sub* s) { return s; }

namespace Netlib {
struct Moniker {
  char pad_0[0xdb8];
  Sub sub;
  UserList* GetUsers();   // 0x63d950
  UserId ctor_dtor();
};
}

// FUNCTION: 006912e0
UserId Netlib::Moniker::ctor_dtor()
{
  LockGuard lock;
  UserList* l = GetUsers();
  Node* n = l->first;
  while (n != &l->end) {
    PCNetwork::PartyUser* pu = dynamic_cast<PCNetwork::PartyUser*>(n->user);
    n = n->next;
    if (pu->key == KeyOf(&sub)->key)
      return pu->ident;
  }
  UserId e;
  return e;
}

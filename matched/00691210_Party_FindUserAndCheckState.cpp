// STATUS: MATCH
// DOES: [Network] Tells whether a machine is the one of the party leader.
// NAME: PCNetwork::PartyConnection::IsLeaderClient
namespace Netlib { struct User { virtual void f0(); }; }
struct Id8 { int lo; int hi; };
struct SrcA { char pad_0[0x48]; };
struct DerA : SrcA, Id8 {};
inline const Id8& IdOf(const DerA* d) { return *d; }
inline bool operator==(const Id8& a, const Id8& b) { return a.lo == b.lo && a.hi == b.hi; }
struct Key { int v; };
namespace PCNetwork {
struct PartyUser : Netlib::User {
  char pad_4[0x58 - 4];
  DerA ident;
  Key key;
};
}
struct Node { char pad_0[0x50]; Netlib::User* user; Node* next; };
struct UserList { char pad_0[0x54]; Node* first; char pad_58[8]; Node end; };

struct Party {
  char pad_0[0x10e8];
  Id8 id;
  UserList* GetUsers();
  bool HasKey(Key* k);
  int GetState(Key* k);
  bool FindUserAndCheckState(int state);
};

// FUNCTION: 00691210
bool Party::FindUserAndCheckState(int state)
{
  UserList* l = GetUsers();
  Node* n = l->first;
  while (n != &l->end) {
    PCNetwork::PartyUser* pu = dynamic_cast<PCNetwork::PartyUser*>(n->user);
    n = n->next;
    if (id == IdOf(&pu->ident)) {
      Key* k = &pu->key;
      if (!HasKey(k)) return false;
      return GetState(k) == state;
    }
  }
  return false;
}

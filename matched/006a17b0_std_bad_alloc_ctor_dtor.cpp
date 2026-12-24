// STATUS: MATCH
// DOES: [Network] Carries out a change about a player in the party: joining, leaving and so on.
// NAME: PCNetwork::PartyUserList::OnTransaction
// Party user list: on a PartyUserTransaction, create (state 0) or delete (state 1) the PartyUser.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Ident { char d[0x50]; };
struct Blob { char d[4]; };

namespace PCNetwork {
struct PartyUser {
  static __forceinline void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  PartyUser(int owner, Ident* idx, Ident* uid, Ident* conn, Blob* a, Blob* b, Blob* c, int d);   // 0x6a14c0
  virtual ~PartyUser();
  int d[0x158 / 4 - 1];
};
struct PartyUserTransaction {
  char pad_0[0xd0];
  int state;          // +0xd0
  int pad_d4;
  Ident uid;          // +0xd8
  Ident idx;          // +0x128 (0x48 used)
};
}
using namespace PCNetwork;

struct Node { char pad_0[0x50]; PartyUser* user; };
struct Iter { Node* n; Iter() {} Iter(const Iter& o) : n(o.n) {} };
struct UserMap { Iter Find(const Ident& key); };   // 0x65a260

struct PartyUserList {
  int pad_0[2];
  UserMap users;       // +0x8
  char pad_c[0x25c - 0xc];
  int owner;           // +0x25c
  void OnTransaction(PartyUserTransaction* t);
};

// FUNCTION: 006a17b0
void PartyUserList::OnTransaction(PartyUserTransaction* t)
{
  char* p = (char*)t;
  {
    Iter it = users.Find(t->uid);
    if (t->state == 0)
      goto create;
    switch (t->state) {
    case 1:
      delete it.n->user;
      break;
    }
    return;
  }
create:
    new PartyUser(owner, (Ident*)(p + 0x128), &t->uid, (Ident*)(p + 0x170), (Blob*)(p + 0x1b8),
                  (Blob*)(p + 0x1bc), (Blob*)(p + 0x1fc), *(int*)(p + 0x200));
}

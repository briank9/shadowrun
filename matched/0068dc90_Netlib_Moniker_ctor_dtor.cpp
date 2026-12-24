// STATUS: MATCH
// DOES: [Network] Opens a party on this machine.
// NAME: PCNetwork::PartyConnection::Create
extern char NameBase_vftable;                 // 0xf0afd4
extern char KeyPair_vftable;                  // 0xf0cc38

#pragma pack(push, 2)
struct Addr10 { __int64 a; short b; };
struct Addr18 { __int64 a; __int64 b; short c; };
#pragma pack(pop)

struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
};
#pragma pack(push, 2)
struct KeyPair : NameBase {
  Addr10 a;
  Addr18 b;
  __forceinline KeyPair() {
    name.c[0] = 0;
    *(char*)&a = 1;
    *(char*)&b = 1;
  }
  __forceinline KeyPair(const KeyPair& o) {
    vptr = &NameBase_vftable;
    name = o.name;
    vptr = &KeyPair_vftable;
    a = o.a;
    b = o.b;
  }
};
#pragma pack(pop)

struct Token { void Generate(); };

namespace Netlib {
struct DyconetConnectionIndex {
  void Init(const int& a, const int& b, const int& one, const int& c, int d, KeyPair kp);
};
struct Moniker : DyconetConnectionIndex {
  char pad[0x1584];
  char flag;
  char pad2[0x15c8 - 0x1585];
  Token token;
  void ResetNetState();
  void Start(const int& a, const int& b, const int& c, int d);
};
}

// FUNCTION: 0068dc90
void Netlib::Moniker::Start(const int& a, const int& b, const int& c, int d) {
  int one = 1;
  KeyPair kp;
  Init(a, b, one, c, d, kp);
  ResetNetState();
  token.Generate();
  flag = 0;
}

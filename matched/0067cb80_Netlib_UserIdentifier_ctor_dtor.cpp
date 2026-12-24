// STATUS: MATCH
// DOES: [Network] Creates an empty change of the shared network data about a player in the match.
// NAME: PCNetwork::GameUserTransaction::GameUserTransaction
// PCNetwork::GameUserTransaction ctor (inlined member/base ctors).
#include <string.h>
extern int g_019417c0;
struct Str { char c[0x40]; Str() { c[0] = 0; } };
struct Ident { virtual void v0(); Str name; };
struct Ident2 { virtual void v0(); char name[0x40]; Ident2() { name[0] = 0; } };
struct Key64 { __int64 id; Key64() : id(0x8000000000000000ui64) {} };
struct Key32 { unsigned h; Key32() : h(0x80000000) {} };
struct NetworkTrunkPortAddress : Ident2 { virtual void v0(); };
struct NetworkAddress { virtual void v0(); char name[0x40]; bool f; char pad[0x27]; NetworkAddress() : f(true) { name[0] = 0; } };
struct UserIdentifier : Key64, Ident { virtual void v0(); };
struct UserIndex : Key32, Ident { virtual void v0(); };
struct DyconetConnectionIndex : Key32, Ident2 {
  virtual void v0();
  struct N { int v; N() : v(4) {} } n; char buf[0x40]; unsigned h2;
  DyconetConnectionIndex() { memset(buf, 0, 0x40); h2 = 0x80000000; }
};
struct Pair { int x; int lo; int hi; Pair() : lo(0), hi(0) {} };
struct TeamIdentifier : Key32, Ident { virtual void v0(); };
struct RaceIdentifier : Key32, Ident { virtual void v0(); };
struct ConnId { __int64 id; ConnId() { id = 0x8000000000000000ui64; } };
struct DyconetConnectionIdentifier : ConnId, Ident2 { virtual void v0(); };
struct TransData {
  int g; int pad4; Key64 key; NetworkTrunkPortAddress trunk; NetworkAddress addr; int n; Key32 h;
  TransData() : g(g_019417c0), n(4) {}
};
namespace PCNetwork {
struct GameUserTransaction : TransData {
  virtual void v0();
  Key32 k;
  UserIdentifier uid;
  UserIndex uidx;
  DyconetConnectionIndex idx;
  Pair pr;
  TeamIdentifier team;
  RaceIdentifier race;
  DyconetConnectionIdentifier conn;
  GameUserTransaction();
};
}
// FUNCTION: 0067cb80 ??0GameUserTransaction@PCNetwork@@QAE@XZ
PCNetwork::GameUserTransaction::GameUserTransaction() {}

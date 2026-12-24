// STATUS: MATCH
// DOES: [Network] Creates an empty request to add a player to the match, before it is read from the network.
// NAME: PCNetwork::GameUserCreateRequestMessage::GameUserCreateRequestMessage_Receive
// PCNetwork::GameUserCreateRequestMessage ctor(a,b): 4 identifier members; store order set by which members are sub-objects with ctors.
#include <string.h>
struct Str { char c[0x40]; Str() { c[0] = 0; } };
struct Ident { virtual void v0(); Str name; };
struct Ident2 { virtual void v0(); char name[0x40]; Ident2() { name[0] = 0; } };
struct Key64 { __int64 id; Key64() : id(0x8000000000000000ui64) {} };
struct Key32 { unsigned h; Key32() : h(0x80000000) {} };
struct UserIdentifier : Key64, Ident { virtual void v0(); };
struct DyconetConnectionIndex : Key32, Ident2 {
  virtual void v0();
  struct N { int v; N() : v(4) {} } n; char buf[0x40]; unsigned h2;
  DyconetConnectionIndex() { memset(buf, 0, 0x40); h2 = 0x80000000; }
};
struct RaceIdentifier : Key32, Ident { virtual void v0(); struct P { int lo; int hi; P() : lo(0), hi(0) {} } v; };
struct ConnId { __int64 id; ConnId() { id = 0x8000000000000000ui64; } };
struct DyconetConnectionIdentifier : ConnId, Ident2 { virtual void v0(); };
struct MsgData { int a; int b; MsgData(int x, int y) : a(x), b(y) {} };
#pragma pack(push, 4)
struct GameUserCreateRequestMessage : MsgData {
  virtual void v0();
  int c;
  UserIdentifier uid;
  DyconetConnectionIndex idx;
  RaceIdentifier race;
  DyconetConnectionIdentifier conn;
  GameUserCreateRequestMessage(int x, int y);
};
#pragma pack(pop)
// FUNCTION: 006832c0
GameUserCreateRequestMessage::GameUserCreateRequestMessage(int x, int y) : MsgData(x, y), c(0) {}

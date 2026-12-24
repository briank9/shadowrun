// STATUS: MATCH
// DOES: [Network] Creates the request to add a player to a match.
// NAME: PCNetwork::GameUserCreateRequestMessage::GameUserCreateRequestMessage
// PCNetwork::GameUserCreateRequestMessage ctor (10 args): message header + copies of 4 identifiers and plain fields.
struct Name { char c[0x40]; };
struct Ident { virtual void v0(); Name name; };
struct Key64 { __int64 id; };
struct Key32 { unsigned h; };
struct UserIdentifier : Key64, Ident { virtual void v0(); };
struct DyconetConnectionIndex : Key32, Ident { virtual void v0(); };
struct RaceIdentifier : Key32, Ident { virtual void v0(); };
struct DyconetConnectionIdentifier : Key64, Ident { virtual void v0(); };
extern int g_msgTarget;  // 0x193e164
struct MsgData { int a; int b; int c; MsgData(int x, int y) : a(x), b(y), c(0) {} };
#pragma pack(push, 4)
struct GameUserCreateRequestMessage : MsgData {
  virtual void v0();

  UserIdentifier uid;
  DyconetConnectionIndex idx;
  int n;
  Name buf;
  unsigned h2;
  RaceIdentifier race;
  int r1;
  int r2;
  DyconetConnectionIdentifier conn;
  GameUserCreateRequestMessage(int x, const UserIdentifier& u, const DyconetConnectionIndex& i, const int& pn,
      const Name& pb, const unsigned& ph, const RaceIdentifier& r, const int& a1, const int& a2,
      const DyconetConnectionIdentifier& cn);
};
#pragma pack(pop)
// FUNCTION: 0074c410
GameUserCreateRequestMessage::GameUserCreateRequestMessage(int x, const UserIdentifier& u, const DyconetConnectionIndex& i, const int& pn,
      const Name& pb, const unsigned& ph, const RaceIdentifier& r, const int& a1, const int& a2,
      const DyconetConnectionIdentifier& cn)
  : MsgData(g_msgTarget, x), uid(u), idx(i), n(pn), buf(pb), h2(ph), race(r), r1(a1), r2(a2), conn(cn) {}

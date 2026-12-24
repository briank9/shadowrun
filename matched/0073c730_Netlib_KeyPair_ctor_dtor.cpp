// STATUS: MATCH
// DOES: [Network] Creates the menu command to join a match with the data and keys of its session.
// NAME: sr::XUIJoinServerCommand::XUIJoinServerCommand_Session
// Actually an sr::XUIJoinServerCommand constructor (sister of 0073c680).
struct T10 { short s[5]; };
struct T18 { short s[9]; };
struct KId {
  T10 a;
  T18 b;
  KId() { *(char*)&a = 1; *(char*)&b = 1; }
  KId& operator=(const KId& o) { a = o.a; b = o.b; return *this; }
};
struct Idx { unsigned v; Idx() : v(4) {} };
struct Blob10 { char b; char pad[9]; Blob10() { b = 1; } };
struct TrunkPort { virtual void f(); char b; char pad[0x44 - 5]; TrunkPort() : b(0) {} };
extern void* vt_NetworkAddress;
struct NetAddr { void* vt; char b; char pad[0x44 - 5]; };
struct ConnIdx { Idx a; unsigned b; ConnIdx() : b(0x80000000) {} };
struct One { char v; One() : v(1) {} };
struct PeerSrc { char pad[0x44]; KId id; };
struct KPData { char b; KPData() : b(0) {} };
struct KeyPairObj : KPData { virtual void f(); char pad[0x44 - 5]; KId id; };
struct StInner {
  TrunkPort tp;
  NetAddr na;
  One fa8;
  char pad_a9[0xb0 - 0x89];
  StInner() { na.vt = &vt_NetworkAddress; na.b = 0; }
};
struct State : StInner {
  ConnIdx ci;
  State* CopyFrom(const void* src);
};

namespace sr {
struct CmdData { int id; CmdData() : id(4) {} };
struct XUICommand : CmdData { virtual void Execute(); XUICommand(int i) { id = i; } };
struct JoinBase : XUICommand {
  Idx user;
  Idx type;
  Blob10 addr;
  char pad_1a[2];
  int kind;
  JoinBase() : XUICommand(5), kind(3) {}
};
struct __declspec(novtable) XUIJoinServerCommand : JoinBase, State {
  virtual void Execute();
  KeyPairObj kp;
  char f138;
  XUIJoinServerCommand(const Idx& type, const int& kind, const void* st, const PeerSrc* src, char flag);
};
}

// FUNCTION: 0073c730
sr::XUIJoinServerCommand::XUIJoinServerCommand(const Idx& t, const int& k, const void* st, const PeerSrc* src, char flag) {
  type = t;
  kind = k;
  CopyFrom(st);
  kp.b = 0;
  kp.id = src->id;
  f138 = flag;
}

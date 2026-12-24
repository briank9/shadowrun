// STATUS: MATCH
// DOES: [Network] Creates the menu command to join a match by its address.
// NAME: sr::XUIJoinServerCommand::XUIJoinServerCommand_Address
// Actually sr::XUIJoinServerCommand::XUIJoinServerCommand(const int&, const Addr10&).
#pragma pack(push, 2)
struct Addr10 { int a, b; short c; };
#pragma pack(pop)

struct Idx { unsigned v; Idx() : v(4) {} };
struct Blob10 { char b; char pad[9]; Blob10() { b = 1; } };
struct TrunkPort { virtual void f(); char b; char pad[0x44 - 5]; TrunkPort() : b(0) {} };
extern void* vt_NetworkAddress;
struct NetAddr { void* vt; char b; char pad[0x44 - 5]; };
struct ConnIdx { Idx a; unsigned b; ConnIdx() : b(0x80000000) {} };
struct One { char v; One() : v(1) {} };
struct KPData { char b; KPData() : b(0) {} };
struct KeyPairObj : KPData { virtual void f(); char pad[0x44 - 5]; One f44; char pad45[9]; One f4e; char pad4f[0x60 - 0x4f]; };
struct Ident {
  int kind;
  TrunkPort tp;
  NetAddr na;
  char fa8;
  char pad_a9[0xd0 - 0xa9];
  Ident() : kind(3) { fa8 = 1; na.vt = &vt_NetworkAddress; na.b = 0; }
};

namespace sr {
struct CmdData { int id; CmdData() : id(4) {} };
struct XUICommand : CmdData { virtual void Execute(); XUICommand(int i) { id = i; } };
struct XUIJoinServerCommand : XUICommand {
  virtual void Execute();
  Idx user;
  Idx type;
  Blob10 addr;
  char pad_1a[2];
  Ident ident;
  ConnIdx ci;
  KeyPairObj kp;
  bool f138;
  XUIJoinServerCommand(const int& type, const Addr10& addr);
};
}

// FUNCTION: 0073c680
sr::XUIJoinServerCommand::XUIJoinServerCommand(const int& t, const Addr10& a) : XUICommand(5) {
  type.v = t;
  *(Addr10*)&addr = a;
  f138 = false;
}

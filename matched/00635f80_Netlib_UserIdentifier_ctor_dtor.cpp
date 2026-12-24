// STATUS: MATCH
// DOES: [Network] Creates an empty LIVE session object.
// NAME: GameSession::GameSession
// Netlib session-like ctor: inline UserIdentifier/KeyPair/NetworkAddress members (no dtors), six EventObj
// members (EH states 0-5) and a list object at +0x470, then body stores. UID handle pair = sub-object Hd with ctor.
extern void* vt_UserIdentifier;               // 0xf0afe0
extern void* vt_KeyPair;                      // 0xf0cc38
extern void* vt_NetworkAddress;               // 0xf0cc40

#pragma pack(push, 2)
struct A10 { char f; char r; __int64 _a; };
struct A18 { char f; char r; __int64 _a, _b; };
struct B36 { __int64 a, b, c, d; int e; };
#pragma pack(pop)

struct Flags2 { char a; char pad[9]; char b; char pad2[0x11]; void Set() { a = 1; b = 1; } };
struct Hd { int lo; int hi; Hd() : lo(0), hi(0x80000000) {} };
struct UID {
  void* vt; char b4; char pad5[0x43]; Hd h;
  UID() { b4 = 0; vt = &vt_UserIdentifier; }
};
struct KP {
  void* vt; char b; char pad[0x3f]; Flags2 fl;
  KP() { vt = &vt_KeyPair; b = 0; fl.Set(); }
};
struct NA {
  void* vt; char b; char pad[0x3f]; char f; char g; B36 z;
  NA() { vt = &vt_NetworkAddress; f = 1; b = 0; }
};
struct One { int v; One(int x) : v(x) {} };
struct Trip { One a, b, c; Trip() : a(4), b(3), c(4) {} };
struct EventObj { char flag; char pad_1[0x1f]; void* handle; EventObj(); ~EventObj(); };
struct ListObj { char d[0x58]; ListObj(); ~ListObj(); };

struct Session {
  char b0;               // +0
  char pad1[7];
  UID uid;               // +0x8
  char c58, c59;         // +0x58
  char pad5a[2];
  KP kp1;                // +0x5c
  Trip trip;             // +0xbc
  int padc8[2];
  NA na1;                // +0xd0
  KP kp2;                // +0x13c
  NA na2;                // +0x19c
  char pad208[6];
  char c20e;             // +0x20e
  char pad20f;
  NA na3;                // +0x210
  KP kp3;                // +0x27c
  int f2dc, f2e0, f2e4, f2e8; // +0x2dc
  int pad2ec;
  UID uid2;              // +0x2f0
  int f340;              // +0x340
  EventObj ev0, ev1, ev2, ev3, ev4, ev5; // +0x344
  int pad41c[0x12];
  int f464, f468;        // +0x464
  int pad46c;
  ListObj list;          // +0x470
  Session();
};

// FUNCTION: 00635f80
Session::Session() {
  f2e4 = 0x10;
  f2e8 = 0x10;
  c58 = 0;
  c59 = 0;
  b0 = 0;
  f2e0 = 0;
  f2dc = 1;
  f340 = 0;
  f464 = 0;
  f468 = 0;
  c20e = 0;
}

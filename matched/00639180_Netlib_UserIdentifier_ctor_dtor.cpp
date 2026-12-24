// STATUS: MATCH
// DOES: [Network] Creates the object for the connection of this machine to LIVE.
// NAME: Netlib::LiveConnection::LiveConnection
// Constructor of a Netlib singleton (stores this in g_instance 0x153cb1c). EH map: X at 0x1dc (state 0),
// LinkPair at 0x200 (state 1); the trailing group at 0x2c8 is the last member and has no state.
extern void* vt_UserIdentifier;          // 0xf0afe0
extern void* vt_Owner;                   // 0xf334a0

struct __declspec(align(8)) Hd { int lo; int hi; Hd() : lo(0), hi(0x80000000) {} };
struct U {
  void* vt; char b4; char pad5[0x43]; Hd h; int f50; int f54;
  U() { b4 = 0; vt = &vt_UserIdentifier; f50 = 0; f54 = 0; }
};
struct LU : U { LU* next; LU* prev; LU(LU* n, LU* p) : next(n), prev(p) {} };
struct LinkPair {
  LU a; LU b; int c0;
  __forceinline LinkPair() : a(&b, 0), b(0, &a), c0(0) {}
  ~LinkPair();                           // 0x6390b0
};
struct X { int d[8]; X(); ~X(); };       // 0x668f30 / 0x668f40
struct Big { int d[0x1b8 / 4]; Big* ctor_dtor(); Big() { ctor_dtor(); } };  // 0x638370
struct G2 {
  char b; U u; X x; LinkPair y;
  __forceinline G2() : b(0) {}
};

namespace Netlib {
struct C3 { int c; C3() : c(3) {} };
struct Owner {
  virtual void f0();
  char b8; C3 c; char b10; int pad14;
  Big big;                               // 0x18
  int pad1d0[2];
  char b1d8;
  X x;                                   // 0x1dc
  LinkPair y;                            // 0x200
  G2 g;                                  // 0x2c8
  Owner();
};
}
extern Netlib::Owner* g_instance;        // 0x153cb1c

// FUNCTION: 00639180
Netlib::Owner::Owner() : b8(0), b10(0), b1d8(0) {
  g_instance = this;
}

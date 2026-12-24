// STATUS: MATCH
// DOES: [Network] Constructor of a user record: two reference counted strings, id pairs with the "none" value, a registry, two handles set to 0xff, default limits (10, 10, 6, 6) and two network identifiers; then fills the default fields.
// Constructor: two refcounted strings at +0x18/+0x1c (dtor 0x40152d), handle pairs, a Registry (3 maps,
// ctor 0x67ff50, dtor 0x6a3eb0) at +0x50, two Class_SetHandle ids, and two Netlib::IdB identifiers at +0xd0/+0x120.
namespace Netlib {
struct Hd { int lo; int hi; Hd() : lo(0), hi(0x80000000) {} };
struct IdData { char b4; char pad5[0x43]; Hd h; IdData() { b4 = 0; } virtual void vf00(); }; struct IdB : IdData { IdB() {} virtual void vf00(); };
}

struct RcStr {
  char* s;
  RcStr() : s(0) {}
  ~RcStr();                    // 0x40152d
};

struct Registry {
  int d[12];
  Registry();                  // 0x67ff50
  ~Registry();                 // 0x6a3eb0
};

struct Id {
  unsigned h;
  Id(int v) { Set(v); }
  Id* Set(int v);              // 0x4e8df0
};

struct Counters { int a, b, c, d; Counters() : a(0), b(0), c(0), d(0) {} };
struct Cfg {
  int fa4, fa8, fac, fb0;      // +0xa4
  int padb4;
  Counters n;  // +0xb8
  Cfg() : fa4(10), fa8(10), fac(6), fb0(6) {}
};

struct Ty { int v; Ty(int x) : v(x) {} };
struct TwoZeros { int a, b; TwoZeros() : a(0), b(0) {} };
struct UserIdentifier {
  Ty p0; Ty p4;
  int pad8[2];
  TwoZeros z10;                // +0x10
  RcStr s18;                   // +0x18
  RcStr s1c;                   // +0x1c
  Netlib::Hd h20;              // +0x20
  int pad28[2];
  Netlib::Hd h30;              // +0x30
  Netlib::Hd h38[3];
  Registry reg;                // +0x50
  Id f80;                      // +0x80
  Id f84;                      // +0x84
  int pad88[7];
  Cfg cfg;                     // +0xa4
  int padc8[2];
  Netlib::IdB id1;             // +0xd0
  Netlib::IdB id2;             // +0x120
  UserIdentifier();
  void InitDefaultFields();    // 0x69faa0
};

// FUNCTION: 00689ef0
UserIdentifier::UserIdentifier()
  : p0(4), p4(4), f80(0xff), f84(0xff) {
  InitDefaultFields();
}

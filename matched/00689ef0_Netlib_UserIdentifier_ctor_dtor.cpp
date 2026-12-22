// STATUS: 94.9% - unneeded volatile removed; only scheduling differs: [esi]=4 store before xor ebx,ebx; mov ecx,esi before the +0x124 byte store
// Constructor: two refcounted strings at +0x18/+0x1c (dtor 0x40152d), handle pairs, a Registry (3 maps,
// ctor 0x67ff50, dtor 0x6a3eb0) at +0x50, two Class_SetHandle ids, and two Netlib::IdB identifiers at +0xd0/+0x120.
namespace Netlib {
struct Hd { int lo; int hi; Hd() : lo(0), hi(0x80000000) {} };
struct IdData {
  char b4;               // +4
  char pad5[0x43];
  Hd h;                  // +0x48
  IdData() { b4 = 0; }
};
struct IdB : IdData { virtual void vf00(); };   // vftable 0xf0afe0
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

struct Cfg {
  int fa4, fa8, fac, fb0;      // +0xa4
  int padb4;
  volatile int fb8, fbc, fc0, fc4;      // +0xb8
  Cfg() : fa4(10), fa8(10), fac(6), fb0(6), fb8(0), fbc(0), fc0(0), fc4(0) {}
};

struct UserIdentifier {
  int f0;                      // +0
  int f4;                      // +4
  int pad8[2];
  int f10;                     // +0x10
  int f14;                     // +0x14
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
  : f0(4), f4(4), f10(0), f14(0), f80(0xff), f84(0xff) {
  InitDefaultFields();
}

// STATUS: MATCH
// DOES: [Data] Creates an empty player profile.
// NAME: sr::PlayerProfile::PlayerProfile
// sr::PlayerProfile constructor (Ghidra: Netlib::UserIdentifier::ctor_dtor): Node base, zeroed members whose dtors
// appear in the EH unwind map (+0x14, +0xa4, +0xac, +0x108, +0x110), then Init(1).
struct Node {
  Node(int a);
  virtual ~Node();
  int pad_4[3];
};

struct D1 {          // dtor 0x40114f
  int p;
  D1() : p(0) {}
  ~D1();
  int pad[14];
};

struct Hd {
  unsigned lo, hi;
  Hd() : lo(0), hi(0x80000000) {}
};

struct Base50 {
  char b;
  int pad[16];
  Hd h;            // +0x48 in Sub50
  Base50() { b = 0; }
};

struct Sub50 : Base50 {
  virtual void v0();
};

struct D2 {          // dtor 0x4105d0
  int a, b;
  D2() : a(0), b(0) {}
  ~D2();
};

struct D3 {          // dtor 0x740fb0
  int a, b;
  D3() : a(0), b(0) {}
  ~D3();
};

namespace sr {
struct PlayerProfile : Node {
  int f_10;
  D1 m_14;
  Sub50 m_50;
  int pad_a0;
  D2 m_a4;
  D2 m_ac;
  int pad_b4[4];
  int f_c4;
  int pad_c8[16];
  D3 m_108;
  D3 m_110;
  PlayerProfile(int a);
  virtual ~PlayerProfile();
  void Init(int v);
};

// FUNCTION: 00742590
PlayerProfile::PlayerProfile(int a) : Node(a), f_10(0), f_c4(0) {
  Init(1);
}
}

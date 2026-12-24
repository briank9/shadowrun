// STATUS: MATCH
// DOES: [Network] Creates an empty message about a shot, with the present time.
// NAME: NetWeaponCommand_Construct
struct Bitstream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void Reset();
  Bitstream(int a, int b, int c);
  ~Bitstream();
  int body[13];
};
struct Transform { Transform(); int d[14]; };
struct Hd { unsigned a; unsigned b; Hd() : a(0), b(0x80000000) {} };
struct Base90 {
  char c94;
  int pad[0x10];
  Hd hd;
  Base90() { c94 = 0; }
};
struct Sub90 : Base90 {
  virtual void f0();
  Sub90() {}
};
struct Clock { char pad[0x30]; double t; };
extern Clock* g_clock;

namespace Netlib {
struct DyconetConnectionIdentifier {
  int a0;
  int a4;
  Bitstream bs;
  Transform tr;
  int i78;
  int pad7c;
  double d80;
  char c88;
  int pad8c;
  Sub90 s90;
  char e0;
  char e1;
  DyconetConnectionIdentifier();
};

// FUNCTION: 0093bf70
DyconetConnectionIdentifier::DyconetConnectionIdentifier() : bs(300, 0x13c, 0), i78(0)
{
  e1 = 0;
  e0 = 0;
  a0 = 0;
  a4 = 0;
  d80 = g_clock->t;
  bs.Reset();
  c88 = 0;
}
}

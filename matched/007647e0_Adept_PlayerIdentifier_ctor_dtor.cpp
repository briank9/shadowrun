// STATUS: MATCH
// DOES: [Game modes] Creates the extraction mode with its default rules.
// NAME: sr::srGameTypeExtraction::srGameTypeExtraction
struct Base {
  char pad_4[0x394];
  Base(int a);                                      // 0x759e20
  virtual ~Base();
};

struct Id {
  int a, b;
  Id() : a(0), b(0) {}
};
extern Id g_nullId;                                 // 0x1277b08

struct Hnd {
  int v;
  Hnd* Set(int x);                                  // 0x4e8df0
  Hnd(int x);                                       // 0x4e8df0 (same body as Set)
};

struct Obf {
  unsigned enc;
  void StoreEncodedValue(unsigned v);               // 0x4ea950
  Obf() { StoreEncodedValue(0); }
  ~Obf();
};

struct HId {
  int a, b;
  HId() : a(0), b(0x80000000) {}
};

struct BData { char b; BData() : b(0) {} };
struct VObj : BData { virtual void f(); };
struct HB { int pad_0[0x10]; HId hid; };
struct M : HB, VObj {};   // MSVC puts the polymorphic base VObj first (+0), HB at +8

namespace Adept {
struct PlayerIdentifier : Base {
  float f398;
  int f39c;
  Id ids[8];                                        // +0x3a0
  Id ids2[2];                                       // +0x3e0
  double f3f0;
  char f3f8;
  Hnd h3fc;
  char f400;
  Hnd h404;
  Hnd h408;
  char f40c;
  int f410;
  int f414;
  Id id418;
  double f420;
  int f428;
  Obf o42c, o430, o434, o438;
  char pad_43c[0x460 - 0x43c];
  M m460;                                           // +0x460 (hid at +0x4a8)
  PlayerIdentifier(int a);
  virtual ~PlayerIdentifier();
};

// FUNCTION: 007647e0
PlayerIdentifier::PlayerIdentifier(int a) : Base(a), h3fc(0xff), h404(0xff), h408(0xff), f410(0) {
  f398 = 0.0f;
  f420 = 0.0;
  f428 = 0xff;
  for (int i = 0; i < 8; i++)
    ids[i] = g_nullId;
  for (int i = 0; i < 2; i++)
    ids2[i] = g_nullId;
  f3f0 = 0.0;
  f3f8 = 0;
  f40c = 0;
  f400 = 0;
  id418 = g_nullId;
}
}

// STATUS: MATCH
// DOES: [Game modes] Creates an empty entry for the map list of a game type.
// NAME: Adept::GameTypeMapReference::GameTypeMapReference
struct Base8 {
  int pad_4;
  unsigned field_8;
  Base8(unsigned v);
  virtual ~Base8();
};
struct Buf { void* p; int n; Buf() : p(0), n(0) {} ~Buf(); };
struct RefBuf { void* p; RefBuf() : p(0) {} ~RefBuf(); };
struct StrBuf { void* p; StrBuf() : p(0) {} ~StrBuf(); };
struct Quad { int a, b, c, d; Quad() : a(0), b(0), c(0), d(0) {} };
struct Obf { unsigned enc; void Store_004ea950(unsigned v); Obf() { Store_004ea950(0); } ~Obf(); };

namespace Adept {
struct GameTypeMapReference : Base8 {
  Buf buf;          // 0x0c
  RefBuf ref;       // 0x14
  StrBuf s1, s2, s3; // 0x18
  Obf o1, o2;       // 0x24
  Quad q;           // 0x2c
  float f3c;
  bool f40, f41, f42;
  int f44, f48;
  GameTypeMapReference(unsigned v);
  virtual ~GameTypeMapReference();
};

// FUNCTION: 0051ed10
GameTypeMapReference::GameTypeMapReference(unsigned v)
  : Base8(v)
{
  f40 = true; f41 = true; f42 = false;
  f44 = 0x10; f48 = 0;
  f3c = 1.0f;
}
}

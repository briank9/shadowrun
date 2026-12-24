// STATUS: MATCH (real size 378; table row 00680054 merged in)
// DOES: [Network] Creates an empty change of the shared network data about the state of the match.
// NAME: PCNetwork::GameStateTransaction::GameStateTransaction
extern int g_0194195c;
struct Str { char c[0x40]; Str() { c[0] = 0; } };
struct Ident { virtual void v0(); Str name; };
struct Ident2 { virtual void v0(); char name[0x40]; Ident2() { name[0] = 0; } };
struct Key64 { __int64 id; Key64() : id(0x8000000000000000ui64) {} };
struct Key32 { unsigned h; Key32() : h(0x80000000) {} };
struct NetworkTrunkPortAddress : Ident2 { virtual void v0(); };
struct NetworkAddress { virtual void v0(); char name[0x40]; bool f; char pad[0x27]; NetworkAddress() : f(true) { name[0] = 0; } };
struct IdentU { virtual void v0(); char name[0x40]; };
struct UserIdentifier : Key64, IdentU { virtual void v0(); UserIdentifier() { name[0] = 0; } };
struct TransData {
  int g; int pad4; Key64 key; NetworkTrunkPortAddress trunk; NetworkAddress addr; int n; Key32 h;
  TransData() : g(g_0194195c), n(4) {}
};
namespace Netlib {
struct Transaction : TransData {
  virtual ~Transaction();                     // 0x4d33e0
};
}
struct RefBuf { char* p; RefBuf() : p(0) {} ~RefBuf(); };   // dtor 0x40152d
struct Hd { int lo; unsigned hi; Hd() : lo(0), hi(0x80000000) {} };
struct Trees { int d[0xc]; Trees(); ~Trees(); };              // 0x67ff50 / 0x6a3eb0
struct Color { int v; Color(int x); };                       // 0x4e8df0
struct N4 { int v; N4() : v(4) {} };
struct Z2 { int a, b; Z2() : a(0), b(0) {} };

namespace PCNetwork {
struct GameStateTransaction : Netlib::Transaction {
  Key32 k;           // +0xd0
  N4 n1;             // +0xd4
  N4 n2;             // +0xd8
  int fdc;
  Z2 z;              // +0xe0
  RefBuf b1;         // +0xe8
  RefBuf b2;         // +0xec
  Hd h1;             // +0xf0
  Hd h3[3];          // +0xf8
  Trees trees;       // +0x110
  Color c1;          // +0x140
  Color c2;          // +0x144
  int pad148[5];
  struct I { int v; I(int x) : v(x) {} } f15c, f160;
  int pad164[3];
  Z2 f170, f178;
  int pad180[4];
  UserIdentifier u1; // +0x190
  UserIdentifier u2; // +0x1e0
  GameStateTransaction();
  virtual ~GameStateTransaction();
};

// FUNCTION: 00680020 ??0GameStateTransaction@PCNetwork@@QAE@XZ
GameStateTransaction::GameStateTransaction() : c1(0xff), c2(0xff), f15c(10), f160(6) {
}
}

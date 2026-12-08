// STATUS: 14.3% structure right (base call, member Reset, vector clear via _Copy_opt, tail from 0x...c3d matches with last/first locals); original loads a1-a4 before the 0x60-byte Moniker copy (ebp + 2 spills) and orders the vptr stores differently
struct C10 { short s[5]; };
struct C18 { short s[9]; };
namespace Netlib {
struct MonikerBase {
  virtual void v0();
  int data[16];
};
struct Moniker : MonikerBase {
  C10 f44;
  C18 f4e;
  virtual void v0();
};
}
struct P8 { int x; int y; P8(const P8& o) : x(o.x), y(o.y) {} };
struct Elem { int a; int b; Elem& operator=(const Elem& o); };
struct TagA { TagA() {} };
struct TagB { TagB() {} };
struct TagC {};
Elem* _Copy_opt(Elem* first, Elem* last, Elem* dest, TagA, TagB, TagC);
struct ElemVec {
  int al;
  Elem* first;
  Elem* last;
  Elem* end;
  void clear() {
    Elem* l = last; Elem* f = first;
    if (f != l)
      last = _Copy_opt(l, l, f, TagA(), TagB(), TagC());
  }
};
struct MemberA { void Reset(); char pad[0x180]; };
struct ConnBase {
  void Start(int a1, int a2, P8 a3, int a5, Netlib::Moniker m);
  virtual void f0();
  char pad[0xf88 - 4];
};
struct GameConn : ConnBase {
  ElemVec v0;
  char pad2[0xfb8 - 0xf98];
  MemberA a;
  void Start(int a1, int a2, P8 a3, int a5, Netlib::Moniker m);
};

// FUNCTION: 0068bba0
void GameConn::Start(int a1, int a2, P8 a3, int a5, Netlib::Moniker m) {
  ConnBase::Start(a1, a2, a3, a5, m);
  a.Reset();
  v0.clear();
}

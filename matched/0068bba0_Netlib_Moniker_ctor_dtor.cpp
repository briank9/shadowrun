namespace Netlib {
struct MonikerBase {
  virtual void v0();
  int data[16];
};
#pragma pack(push, 2)
struct Moniker : MonikerBase {
  double f44;
  short f4c;
  double f4e;
  double f56;
  short f5e;
  virtual void v0();
};
#pragma pack(pop)
}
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
    if (first != last)
      last = _Copy_opt(last, last, first, TagA(), TagB(), TagC());
  }
};
struct MemberA { void Reset(); char pad[0x180]; };
struct ConnBase {
  void Start(int a1, int a2, int a3, int a4, int a5, Netlib::Moniker m);
  virtual void f0();
  char pad[0xf88 - 4];
};
struct GameConn : ConnBase {
  ElemVec v0;
  char pad2[0xfb8 - 0xf98];
  MemberA a;
  void Start(int a1, int a2, int a3, int a4, int a5, Netlib::Moniker m);
};

// FUNCTION: 0068bba0
void GameConn::Start(int a1, int a2, int a3, int a4, int a5, Netlib::Moniker m) {
  ConnBase::Start(a1, a2, a3, a4, a5, m);
  a.Reset();
  v0.clear();
}

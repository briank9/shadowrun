// STATUS: 32.7% Pair[2] zeroing must stay a non-unrolled vector-ctor loop (mov edx,1..sub edx,1;jns); ours unrolls. No normal-path ~VecHolder: real Init doesn't touch arg4, LTCG/IPA folds the dtor (reproduced by giving Init a body, see scratch/big_244_b.cpp)
// Init_ZeroAndInvoke (004c6fc0): a constructor. Zeroes a 2-element pair array, sets two {0,2} sub-structs,
// then calls Init(a, b, c, &tmp) with a zeroed temporary array holder (dtor 0x4c5bf0).
struct Pair { int a; int b; Pair() : a(0), b(0) {} };
struct Sub { int a; int b; int pad[2]; Sub() : a(0), b(2) {} };
struct VecHolder {
  int a; int b; void* data; int d;
  VecHolder() : a(0), b(0), data(0), d(0) {}
  ~VecHolder();
};

struct Obj {
  Pair pairs[2];
  Sub s10;
  Sub s20;
  Obj(int p1, int p2, int p3);
  void Init(int p1, int p2, int p3, VecHolder* v);
};

// FUNCTION: 004c6fc0
Obj::Obj(int p1, int p2, int p3) {
  VecHolder tmp;
  Init(p1, p2, p3, &tmp);
}

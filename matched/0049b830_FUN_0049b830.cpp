// STATUS: MATCH
// DOES: [Core] Sets up an entry of a sorted tree.
// NAME: TreeNode_Init_0049b830
struct Pair { int x; int y; };
struct Sub { int d[2]; void Init(const void* p); };   // 0049aff0
struct Rec {
  int f0;
  int f4;
  int f8;
  int pad0c;
  int f10;
  int f14;
  Sub sub;
  unsigned char f20;
  unsigned char f21;
  Rec* Init(int a1, int a2, int a3, const Pair* a4, unsigned char a5);
};

// FUNCTION: 0049b830
Rec* Rec::Init(int a1, int a2, int a3, const Pair* a4, unsigned char a5) {
  f0 = a1;
  f4 = a2;
  f8 = a3;
  f10 = a4->x;
  f14 = a4->y;
  sub.Init((const char*)a4 + 8);
  f20 = a5;
  f21 = 0;
  return this;
}

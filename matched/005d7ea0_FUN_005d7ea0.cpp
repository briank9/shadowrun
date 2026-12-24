// STATUS: MATCH
// DOES: [Core] Sets up an entry of a sorted tree with 64-bit keys and an array as value.
// NAME: Tree64_NodeInit_005d7ea0
struct Pair { int x; int y; };
struct Sub { int d[4]; void Init(const void* p); };   // 005d7aa0
struct Rec {
  int f0;
  int f4;
  int f8;
  int pad0c;
  int f10;
  int f14;
  Sub sub;                    // +0x18, 16 bytes
  unsigned char f28;
  unsigned char f29;
  Rec* Init(int a1, int a2, int a3, const Pair* a4, unsigned char a5);
};

// FUNCTION: 005d7ea0
Rec* Rec::Init(int a1, int a2, int a3, const Pair* a4, unsigned char a5) {
  f0 = a1;
  f4 = a2;
  f8 = a3;
  f10 = a4->x;
  f14 = a4->y;
  sub.Init((const char*)a4 + 8);
  f28 = a5;
  f29 = 0;
  return this;
}

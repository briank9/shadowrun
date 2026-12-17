// STATUS: 35.5% register roles swapped: original keeps this in eax and src in ecx
#pragma pack(push, 4)
struct Vec2 { float x; float y; };
struct Rec {
  int a; int b; int c;
  Vec2 q;
  int d; int e; float f;
  char pad_20[0x10];
  int z;
  // FUNCTION: 006acdf0
  void Assign(int x, const Rec* s);
};
#pragma pack(pop)
void Rec::Assign(int x, const Rec* s) {
  a = x;
  b = s->b;
  c = s->c;
  q = s->q;
  d = s->d;
  e = s->e;
  f = s->f;
  z = 0;
}

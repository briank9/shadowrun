// STATUS: MATCH
// DOES: [HUD] Fills a drawing order for a line of text with font, place, colour and size.
// NAME: HUDDraw_SetText
struct Pair { int a, b; };
struct Vec4 { float x, y, z, w; Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Node;
struct Src {
  char pad_0[0x468]; int f468; char pad_46c[0x474 - 0x46c]; int f474; int f478;
  Node* Get(int idx);
};
struct Ref { int p; void Assign(Node* n); };
struct Sub { int p; void Set(int v); };
struct Obj {
  Pair id;
  char pad_8[8];
  Vec4 v;
  float f20;
  int f24;
  int f28;
  char pad_2c[0x84 - 0x2c];
  Ref ref;
  Sub sub;
  int f8c;


  int pad_90;
  int f94;
  void Init(int idx, int s, const Pair* p, const Vec4* q, float f, Src* src, int, int, int);
};
// FUNCTION: 00789be0
void Obj::Init(int idx, int s, const Pair* p, const Vec4* q, float f, Src* src, int, int, int) {
  f8c = 3;
  sub.Set(s);
  id.a = p->a;
  id.b = p->b;
  ref.Assign(src->Get(idx));
  v = *q;
  f20 = f;
  f24 = src->f474;
  f28 = src->f478;
  f94 = src->f468;
}

// STATUS: MATCH
// DOES: [HUD] Works out the place of a point inside a HUD panel from its anchor and its alignment (centre, start or end).
// NAME: sr::HUDElement::ComputeAnchoredPosition
struct Vec2 { float x; float y; };
struct LayoutCalc {
  void Calc(void* rect, int a, int b, Vec2* outPos, Vec2* outSize);   // 0x78bb50
};

struct LayoutItem {
  char pad_0[0x10];
  Vec2 size;                     // +0x10
  LayoutCalc* calc;              // +0x18
  float w;                       // +0x1c
  float h;                       // +0x20
  char rect[8];                  // +0x24
  int a;                         // +0x2c
  int b;                         // +0x30
  void ComputeAnchored(const Vec2* anchor, int modeX, int modeY, Vec2* out);
};


template<class T> __forceinline T Tn(T x){ return x ? x : x; }
// FUNCTION: 0079d140
void LayoutItem::ComputeAnchored(const Vec2* anchor, int modeX, int modeY, Vec2* out)
{
  Vec2 pos;
  calc->Calc(rect, a, b, &pos, &size);
  switch (modeX) {
  case 0: out->x = anchor->x * size.x + w * 0.5; break;
  case 1: out->x = size.y * anchor->x; break;
  case 2: out->x = anchor->x * size.x + w; break;
  }
  switch (modeY) {
  case 0: out->y = anchor->y * size.y + h * 0.5; break;
  case 1: out->y = anchor->y * size.y; break;
  case 2: out->y = anchor->y * size.y + h; break;
  }
  { Vec2* o = Tn(out); const Vec2* p = &pos; o->x = o->x + p->x; o->y = p->y + o->y; }
}

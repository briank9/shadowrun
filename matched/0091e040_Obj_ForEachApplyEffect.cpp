// STATUS: MATCH
// DOES: [HUD] Draws the entries of the pause display.
// NAME: sr::HUDPause::DrawEntries
extern const float g_minusOne;
struct Vec2;
inline Vec2 operator+(const Vec2& a, const Vec2& b);
struct Vec2 { float x, y; Vec2() {} Vec2(float a, float b) : x(a), y(b) {} Vec2& operator+=(const Vec2& o) { x += o.x; y += o.y; return *this; } };
struct G { int a; };
extern G g_1102150;
inline Vec2 operator+(const Vec2& a, const Vec2& b) { return Vec2(a.x + b.x, a.y + b.y); }
struct Entry;
struct Item;
struct Mgr {
  void Project(void* a, int b, int c, Vec2* out);
  Entry* GetEntry(int idx);
};
struct Item {
  char pad[0x48];
  int idx;
  void Draw(Vec2* pos, G* g, Entry* e, int b, int c, Mgr* m, float f);
};
struct Cont { int a, b; Item** end; };
struct Range { Cont* c; Item** cur; int x; };
struct List { Range* GetRange(Range* out); };
struct Obj {
  char pad_0[0x18];
  Mgr* mgr;           // +0x18
  char pad_1c[0xb4 - 0x1c];
  int fb4[2];         // +0xb4
  int fbc;
  int fc0;
  List list;          // +0xc4
  void ForEach(Vec2 d);
};
// FUNCTION: 0091e040
void Obj::ForEach(Vec2 d) {
  Vec2 pos;
  mgr->Project(fb4, fbc, fc0, &pos);
  pos += d;
  Range tmp;
  Range* r = list.GetRange(&tmp);
  if (r->c) {
    Item** end = r->c->end;
    for (Item** p = r->cur; p != end; ++p) {
      Entry* e = mgr->GetEntry((*p)->idx);
      (*p)->Draw(&pos, &g_1102150, e, fbc, fc0, mgr, g_minusOne);
    }
  }
}

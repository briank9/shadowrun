// STATUS: MATCH
// DOES: [HUD] Draws the buy screen: fills its lists on first use, then draws the page that is open (main list, one of the three pages with goods, or the player list).
// NAME: sr::HUDBuy::Draw
// sr::HUDBuy::vf0F
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle { unsigned h; Obj* Get(); };
struct ResourceRef { unsigned h; Obj* Get(); };

struct Vec2 {
  float x, y;
  Vec2() {}
  Vec2(const Vec2& o) : x(o.x), y(o.y) {}
};

struct OwnerObj {
  char pad_0[0x58];
  bool f58;
  char pad_59[0x460 - 0x59];
  unsigned h460;
};

struct EntObj {
  char pad_0[0x11c];
  Handle h11c;
};

struct GObj {
  char pad_0[0x37c];
  ResourceRef h37c;
};
extern GObj* g_0127905c;

void Cursor_SetVisibleState(int v);

struct HUDElement {
  void* vt;
  char pad_4[0x8];
  bool flag_0c;
  char pad_d[0xb];
  OwnerObj* owner;
  char pad_1c[0x8];
  float px, py;
  void vf0F();
};

struct HUDBuy : HUDElement {
  char pad_2c[0xe4 - 0x2c];
  int mode;
  char pad_e8[0x180 - 0xe8];
  bool f180;
  void vf0F();
  void Refresh();
  void Do0(Vec2 v, Obj* b, Obj* e, Obj* r, GObj* g);
  void Do1(Vec2 v, Obj* b, Obj* e, Obj* r, GObj* g);
  void Do2(Vec2 v, Obj* b, Obj* e, Obj* r, GObj* g);
  void Do3(Vec2 v, Obj* b, Obj* e, Obj* r, GObj* g);
  void Do4(Vec2 v, Obj* b, Obj* e, Obj* r, GObj* g);
};

// FUNCTION: 00933e40
void HUDBuy::vf0F() {
  HUDElement::vf0F();
  unsigned* ph = &owner->h460;
  Obj* ent = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (!ent) return;
  if (!flag_0c) return;
  if (owner->f58) Cursor_SetVisibleState(1);
  if (!f180) {
    Refresh();
    if (!f180) return;
  }
  Vec2 v;
  *(int*)&v.x = *(int*)&px;
  *(int*)&v.y = *(int*)&py;
  Obj* r = ((EntObj*)ent)->h11c.Get();
  if (!r) return;
  GObj* g = g_0127905c;
  Obj* b = g->h37c.Get();
  if (!b) return;
  switch (mode) {
  case 0: Do0(v, b, ent, r, g); return;
  case 4: Do4(v, b, ent, r, g); return;
  case 1: Do1(v, b, ent, r, g); return;
  case 2: Do2(v, b, ent, r, g); return;
  case 3: Do3(v, b, ent, r, g); return;
  }
}

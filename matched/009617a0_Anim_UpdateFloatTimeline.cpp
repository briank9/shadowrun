// STATUS: MATCH
// DOES: [Animation] Reacts to an event in a first-person animation: shows effects, speaks a line or starts and ends a strike.
// NAME: sr::Biped::OnFirstPersonAnimationEvent
struct WString {
  wchar_t* s;
  void Assign(const wchar_t* p);   // 0x467320
  WString(const wchar_t* p) { Assign(p); }
  ~WString() throw();              // 0x40114f
};

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
  bool operator!=(const Pair& o) const;   // 0x4afad0
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
extern const float g_Two;   // 0xf1b194
struct Vec3 { float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct __declspec(align(16)) Mat { float m[9]; Vec3 pos; };

struct Listener;
struct Other;
struct Entry;
struct Handler;

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int a, Handler* b, Handler* c, int d, int e, Entry* f, Other* g, int h, int i);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct Orders {
  void Order_ResolveAndForward(int kind, Handler* who, int a, int b, int c, int d, int e, int f, int g,
                               WString* name, int h);   // 0x8ab490
};
Orders* Global_GetOrders();   // 0x8a3160

struct Target {
  bool IsValidAndOpen();   // 0x6a8eb0
  void Activate();         // 0x6a4cf0
};
struct TargetRef { Target* Resolve(); };   // 0x888e50

struct Entry {
  char pad_0[0x50];
  union {
    Pair team;                       // +0x50
    struct { int val; char set; };   // +0x50 / +0x54
  };
  TargetRef ref;                     // +0x58
  char pad_59[3];
  char active;                       // +0x5c
  char touched;                      // +0x5d
};

struct Msg {
  float x, y, z, w;     // +0x00
  Vec3 pos;             // +0x10
  int pad_1c;
  int type;             // +0x20
  int pad_24;
  int val;              // +0x28
  int idx;              // +0x2c
  Pair team;            // +0x30
};

struct Handler {
  char pad_0[0x80];
  int color;             // +0x80
  char pad_84[0x79c - 0x84];
  Other** others;        // +0x79c
  int base;              // +0x7a0
  Entry** entries;       // +0x7a4
  int count;             // +0x7a8
  Kind GetKind();        // 0x611c90
  void OnMessage(const Msg* m);
};

// FUNCTION: 009617a0
void Handler::OnMessage(const Msg* m)
{
  int type = m->type;
  if (type == 4 || type == 5) {
    Pair team = m->team;
    if (team == g_NoTeam) return;
    Entry* ent = 0;
    Other* other = 0;
    if (type == 4) {
      int i = m->idx;
      if (i < 0 && i >= base) return;
      other = others[i];
    } else {
      int b = base;
      int i = m->idx - b;
      if (i < 0 && i >= count) return;
      ent = entries[i];
    }
    float two = g_Two;
    float xy = m->x * m->y;
    float zy = m->z * m->y;
    float zx = m->z * m->x;
    float wx = m->w * m->x;
    float wy = m->w * m->y;
    float wz = m->w * m->z;
    float ww = m->w * m->w;
    float xx = m->x * m->x;
    float yy = m->y * m->y;
    float zz = m->z * m->z;
    Mat mat;
    mat.m[0] = xx + ww - yy - zz;
    mat.m[3] = (xy - wz) * two;
    mat.m[6] = (wy + zx) * two;
    mat.m[1] = (wz + xy) * two;
    mat.m[4] = ww - xx + yy - zz;
    mat.m[7] = (zy - wx) * two;
    mat.m[2] = (zx - wy) * two;
    mat.m[5] = (wx + zy) * two;
    mat.m[8] = ww - xx - yy + zz;
    float px = m->pos.x, py = m->pos.y, pz = m->pos.z;
    mat.pos.x = px; mat.pos.y = py; mat.pos.z = pz;
    OrderFormsrEvent* ev = new OrderFormsrEvent(team, GetKind(), 3, 0, &mat, 0, 0, Order_Callback);
    ev->SetTarget(0, this, this, 0, 0, ent, other, 1, 0);
    ev->color = color;
    ev->Post();
    return;
  } else if (type == 1) {
    int b = base;
    int i = m->idx - b;
    if (i < 0 && i >= count) return;
    Entry* ent = entries[i];
    Target* t = ent->ref.Resolve();
    ent->touched = 1;
    if (t) return;
    if (!(ent->team != g_NoTeam)) return;
    OrderFormsrEvent* ev = new OrderFormsrEvent(ent->team, GetKind(), 3, 0, 0, 0, 0, Order_Callback);
    ev->SetTarget(0, this, this, 0, 0, ent, 0, 1, 0);
    ev->color = color;
    ev->Post();
    return;
  } else if (type == 2) {
    int i = m->idx - base;
    if (i < 0 && i >= count) return;
    Entry* e = entries[i];
    Target* t = e->ref.Resolve();
    e->touched = 1;
    if (!t) return;
    if (!t->IsValidAndOpen()) return;
    t->Activate();
    e->active = 0;
    return;
  } else if (type == 3) {
    int b = base;
    int i = m->idx - b;
    if (i < 0 && i >= count) return;
    Entry* e = entries[i];
    int v = m->val;
    if (!e->set || v != e->val) {
      e->val = v;
      WString s(L"");
      Global_GetOrders()->Order_ResolveAndForward(v, this, 0, -1, 0, -1, 0, 0, 0, &s, 0);
    }
    e->set = 1;
    return;
  }
}

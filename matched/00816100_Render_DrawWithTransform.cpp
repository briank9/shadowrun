// STATUS: MATCH
// DOES: [AI] Sends a bot to the thing it wants to take ammunition from.
// NAME: sr::Bot_Ammo::StartMove
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct __declspec(align(16)) Mat {
  float m[9];
  Vec3 pos;                                   // +0x24
};

struct Src {
  V16(s0) V16(s1)                             // 0..31
  virtual void s32(); virtual void s33(); virtual void s34();
  virtual Mat* GetXform(Mat* out);            // +0x8c
};

struct Path {
  int al;
  void* first;
  void* last;
  void* end;
  int a;
  int b;
  Path() : first(0), last(0), end(0), a(0), b(0) {}
  ~Path();                                    // 0x599460
};

struct Pair {
  int a, b;
  Pair(const Pair& o) : a(o.a), b(o.b) {}
};
struct Cfg {
  char pad_0[0x2a8];
  Pair range;                                 // +0x2a8
};
struct Info {
  char pad_0[0x24];
  int f24;                                    // +0x24
};
struct Action {
  void TryExecute(int* a, Vec3* pos, int kind, int r, Path* path, float f, int x, void* y, int z);  // 0x5f0140
};

extern const float g_onePointFive;
struct Mgr { void* FindMatchingEntry(const Vec3& p, float r, int type); };  // 0x58ceb0
extern Mgr* g_mgr;                          // 0x1279348

struct Actor {
  V16(a0) V16(a1) V16(a2) V16(a3) V16(a4) V16(a5) V16(a6)   // 0..111
  virtual void a112(); virtual void a113(); virtual void a114();
  virtual Info* GetInfo();                    // +0x1cc
  V16(a7)                                     // 116..131
  virtual int Query(int* out);                // +0x210
  V16(a8) V4(a9a)                             // 133..152
  virtual void a153(); virtual void a154();
  virtual void SetPath(Path* p);              // +0x26c
  char pad_4[0x1d0 - 4];
  Action* action;                             // +0x1d0
  int pad_1d4;
  Cfg* cfg;                                   // +0x1d8
  Action* GetAction();                        // 0x5bdcd0
  float Lookup(Pair p);                       // 0x778540
  float GetValue(Src* s);                     // 0x7785b0
};

struct Hnd { unsigned h; Src* Get(); };       // 0x71eb40

struct Self {
  char pad_0[0x20];
  unsigned hActor;                            // +0x20
  char pad_24[0x40 - 0x24];
  Hnd alt;                                    // +0x40
  unsigned hSrc;                              // +0x44
  void DrawWithTransform();
};

// FUNCTION: 00816100
void Self::DrawWithTransform() {
  Actor* o = (Actor*)Resolve(&g_HandleTable[hActor & 0xffff], hActor);
  volatile HandleEntry* q = &g_HandleTable[hSrc & 0xffff];
  void* so = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = so;
  unsigned hh = hSrc;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  Src* s;
  if (a == b && (s = (Src*)e.obj) != 0) {
    Mat m; Mat* mp = s->GetXform(&m); Vec3 pos; pos.x = mp->pos.x; pos.y = mp->pos.y; pos.z = mp->pos.z;
    Path path;
    void* r = g_mgr->FindMatchingEntry(pos, 1.0f, 0);
    o->SetPath(&path);
    Info* info = o->GetInfo();
    int qq;
    o->GetAction()->TryExecute(&info->f24, &pos, 10, o->Query(&qq), &path, g_onePointFive, 0, r, 0);
  } else {
    Src* s2 = alt.Get();
    if (!s2) return;
    Mat m; Mat* mp = s2->GetXform(&m); Vec3 pos; pos.x = mp->pos.x; pos.y = mp->pos.y; pos.z = mp->pos.z;
    Path path;
    void* r = g_mgr->FindMatchingEntry(pos, 1.0f, 0);
    o->SetPath(&path);
    Info* info = o->GetInfo();
    int qq;
    o->GetAction()->TryExecute(&info->f24, &pos, 10, o->Query(&qq), &path, g_onePointFive, 0, r, 0);
  }
}

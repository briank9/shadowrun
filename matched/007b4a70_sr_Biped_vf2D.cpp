// STATUS: MATCH
// DOES: [Characters] Updates everything visible about a character after movement: body, weapon, flashlight and glow; hurts him when he is outside the map for more than 5 seconds.
// NAME: sr::Biped::UpdateVisuals
#include <math.h>
#include <float.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat {
  Vec3 r[3]; Vec3 pos;
  void Copy(const Mat&);                        // 0x514b80
  void SetAngles(const Vec3&);                  // 0x4f11a0
  const Mat& World();                           // 0x528510
};
struct Ent { char pad_0[0x90]; Mat m; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)

struct World;
struct State {
  V16(a) V4(b) virtual void v20(); virtual void v21(); virtual void v22();
  virtual void Reset(int);                           // 0x5c
  char pad4[0x84 - 4];
  unsigned flags;
  bool Has(unsigned bit) const { unsigned f = flags; f >>= bit; return f & 1; }
  char pad88[0xb4 - 0x88];
  Vec3 pos;
};
struct Context { char pad0[8]; World* world; State* state; };
struct Clock { char pad[0x30]; double time, last, dt; };
extern Clock* g_clock;
extern const float g_eps;
struct Map { int Find(const Vec3&, float, int); };     // 0x58ceb0
struct Manager { V16(a) V16(b) V16(c) V16(d) virtual Map* GetMap(); };
extern Manager* g_manager;
struct Network { void Send(void*, float); };           // 0x7209b0
extern Network* g_net;
struct RefCounted { int refs; };
struct LocalRef {
  RefCounted* p;
  LocalRef() : p(0) {}
  ~LocalRef() { if (p) p->refs--; }
};
struct Slot { int Lookup(); };                         // 0x71eb40
struct Handle { unsigned id; Mat GetMatrix(); };       // 0x6a4fd0
struct Bits {
  unsigned flags;
  void Set(unsigned mask, unsigned value) {
    unsigned f = flags;
    unsigned v = f | value;
    flags = ((f ^ v) & mask) ^ f;
  }
};
struct Entry { char pad0[0x18]; Bits events; };
struct Base { virtual void v0(); int vf2D(Context*, int, int); };         // 0x8e6d80

namespace sr {
#pragma pack(push, 4)
struct Biped : Base {
  V16(a) V4(b) V4(c1) V4(d1)
  virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual Mat* GetFrame(Mat*);                              // 0x8c
  V16(c) V16(d) V4(e) virtual void v72();
  virtual const Mat& Transform(Ent*);                  // 0x124
  V4(f)
  virtual void UpdateFrame();                          // 0x138
  V16(g) V16(h) V16(i) V16(j) virtual void v143(); virtual void v144();
  virtual void OnEvent3();                             // 0x244
  virtual void v146(); virtual void v147();
  virtual void OnEvent2(World*);                       // 0x250

  char pad4[0x60 - 4];
  unsigned h60;
  char pad64[0x350 - 0x64];
  bool refresh;
  char pad351[0x3b8 - 0x351];
  Vec3 angles;
  char pad3c4[0x4e8 - 0x3c4];
  Handle anchor;
  char pad4ec[0x99c - 0x4ec];
  bool outside;
  char pad99d[3];
  double outsideSince;
  char pad9a8[0xbc0 - 0x9a8];
  int fieldBC0;
  char padbc4[0xc44 - 0xbc4];
  Vec3 previous;
  char padc50[0xcb4 - 0xc50];
  Vec3 velocity;
  char padcc0[0xd90 - 0xcc0];
  Entry* entries;
  int count;
  char padd98[0xdac - 0xd98];
  int index;
  bool recording;
  char paddb1[0xdcc - 0xdb1];
  unsigned pending;
  char paddd0[0xe10 - 0xdd0];
  Mat frame;
  Mat offset;
  char pade70[0xf98 - 0xe70];
  int lastMessage, nextMessage;
  bool Active();                                         // 0x7ade20
  Vec3 Position();                                       // 0x7ab420
  void ProcessMessage();                                 // 0x7adf50
  void Smooth(Context*);                                 // 0x968530
  void Notify(World*);                                   // 0x9685c0
  void Draw();                                           // 0x96e450
  void UpdateState(Context*);                            // 0x944970
  Slot* GetSlot();                                       // 0x93f060
  void Refresh(World*);                                  // 0x96e510
  void ApplyOffset(Context*);                             // 0x7b3380
  void UpdateWorld(World*);                              // 0x7d5a60
  void UpdateHud();                                      // 0x7d3390
  void OnEvent0(World*, int, const Vec3&);               // 0x7d8700
  void OnEvent1(World*);                                 // 0x7ad000
  int vf2D(Context*, int, int);
};
#pragma pack(pop)
#undef V16
#undef V4

// FUNCTION: 007b4a70
int Biped::vf2D(Context* c, int a, int b)
{
  World* w = c->world;
  fieldBC0 = 0;
  State* s = c->state;
  {
    Map* map = g_manager->GetMap();
    __declspec(align(16)) Mat tm;
    Mat* from = GetFrame(&tm);
    Vec3 pos;
    pos.x = from->pos.x;
    pos.y = from->pos.y;
    pos.z = from->pos.z;
    int handle = map->Find(pos, 0.0f, 0);
    LocalRef ref;
    if (!handle && !map->Find(pos, 1.0f, 0)) {
      if (!outside) { double now = g_clock->time; outsideSince = now; }
      outside = true;
    } else {
      outside = false;
    }
    if (outside && g_clock->time - outsideSince > 5.0)
      g_net->Send(this, 1.0f);
    refresh = false;
  }
  if (s->Has(11) || !Active()) refresh = true;
  s->flags &= ~0x800u;
  a = Base::vf2D(c, a, b);
  frame.Copy(Transform(Resolve(&g_HandleTable[h60 & 0xffff], h60)));
  if (Resolve(&g_HandleTable[anchor.id & 0xffff], anchor.id))
    frame.pos.y = anchor.GetMatrix().World().pos.y;
  Mat& m = offset;
  Vec3 dest = Position();
  m.pos = dest;
  m.SetAngles(angles);
  if (nextMessage != lastMessage && nextMessage) ProcessMessage();
  UpdateFrame();
  Smooth(c);
  if (refresh) {
    Notify(w);
    Draw();
    s->flags |= 2;
    s->Reset(-1);
  }
  UpdateState(c);
  Slot* slot = GetSlot();
  int obj = 0;
  if (slot) obj = slot->Lookup();
  if (refresh && !obj) Refresh(w);
  ApplyOffset(c);
  UpdateWorld(w);
  UpdateHud();
  float dt = (float)g_clock->dt;
  if (!((float)fabs(dt) <= g_eps)) {
    Vec3 current = c->state->pos;
    Vec3 delta = current - previous;
    velocity = delta * (1.0f / dt);
  }
  if (recording) {
    if (index < count) {
      entries[index].events.Set(1, pending);
      pending &= ~1u;
      entries[index].events.Set(2, pending);
      pending &= ~2u;
      entries[index].events.Set(4, pending);
      pending &= ~4u;
      entries[index].events.Set(8, pending);
      pending &= ~8u;
    }
  } else if (index < count) {
    if (entries[index].events.flags & 1) {
      OnEvent0(w, 1, Vec3(FLT_MAX, FLT_MAX, FLT_MAX));
      entries[index].events.flags &= ~1u;
    }
    if (entries[index].events.flags & 2) {
      OnEvent1(w);
      entries[index].events.flags &= ~2u;
    }
    if (entries[index].events.flags & 4) {
      OnEvent2(w);
      entries[index].events.flags &= ~4u;
    }
    if (entries[index].events.flags & 8) {
      OnEvent3();
      entries[index].events.flags &= ~8u;
    }
  }
  return a;
}
}

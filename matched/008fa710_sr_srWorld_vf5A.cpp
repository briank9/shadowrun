// STATUS: MATCH
// DOES: [Rendering] Per-frame drawing step of the world: emitters, the light data of all objects and the draw queue.
// NAME: sr::srWorld::PrepareDrawing
#include <math.h>

#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Quat {
  float x, y, z, w;
  void FromMatrix(const void* m);   // 0x468cc0
};
struct Xform {
  Vec3 pos;
  float w;
  Quat q;
  Vec3 scale;
};

struct Frame { char mat[0x24]; Vec3 pos; };
struct Obj {
  char pad_0[0x90];
  Frame frame;        // +0x90
  char pad_c0[0x448 - 0xc0];
  int type;           // +0x448
};

struct Target {
  V16(a) V16(b) V4(c0)
  virtual void c20(); virtual void c21();
  virtual void SetXform(Xform* x);   // +0x98
};

struct Entry {
  V16(a)
  virtual void b20(); virtual void b21(); virtual void b22();
  virtual bool v13();   // +0x4c
  V16(c) V16(d) virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
  virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8();
  virtual void e9(); virtual void ea(); virtual void eb(); virtual void ec();
  virtual void v41();   // +0x104
  char pad_4[0x108 - 4];
  int count;          // +0x108
  int pad_10c;
  unsigned* handles;  // +0x110
};

struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

extern char* g_1279074;

struct Audio { void RenderFrameAndUpdate(); };   // 0x6f8b80
extern Audio* g_1942c18;

namespace gaia {
struct gaiaWorld {
  char pad_0[0x9c];
  unsigned h9c;     // +0x9c
  void vf5A();      // 0x5935b0
};
}

namespace sr {
struct srWorld : gaia::gaiaWorld {
  void Sub8fa390();   // 0x8fa390
  void vf5A();
};

// FUNCTION: 008fa710
void srWorld::vf5A()
{
  gaia::gaiaWorld::vf5A();
  Sub8fa390();
  CacheIter it((Cache*)(g_1279074 + 0x9c));
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    e->v41();
    if (e->v13()) {
      for (int i = 0; i < e->count; i++) {
        unsigned* ph = &e->handles[i];
        Obj* o = ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
        if (o->type != 1 && o->type != 0x11) {
          Target* t = (Target*)ResolveMid(&g_HandleTable[h9c & 0xffff], h9c);
          Xform x;
          const Frame* fr = &o->frame;
          x.pos.x = fr->pos.x;
          x.pos.y = fr->pos.y;
          x.pos.z = fr->pos.z;
          x.w = (float)sqrt(3.0);
          x.q.FromMatrix(fr);
          x.scale.x = 1.0f;
          x.scale.y = 1.0f;
          x.scale.z = 1.0f;
          t->SetXform(&x);
        }
      }
    }
  }
  g_1942c18->RenderFrameAndUpdate();
}
}

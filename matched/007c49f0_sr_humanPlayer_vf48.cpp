// STATUS: 80.1% register allocation: r reloaded via ecx->ebx (orig straight into ebx), tail eax/ecx/edx choices and zero-store vs push scheduling before vf66
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 {
  float x, y, z;
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Placed { char pad_0[0x24]; Vec3 pos; };
struct HRefMember { void* Get(); };              // 0x4ce200
struct Obj {
  virtual void v00();
  char pad_4[0x5c];
  HRefMember m60;                                // +0x60
};
struct ObjV : Obj {};
typedef Placed* (__thiscall *GetPlacedFn)(Obj*, void*);

struct Target;
struct Finder {
  Target* Find(Vec3* v, float r, int x);         // 0x58ceb0
};
struct Stater { void Init(int a); };            // 0x91baa0
struct Holder { Stater* Find(int id); };        // 0x78e260
struct Member690 { Holder* Get(); };            // 0x441f30

struct Scene;
namespace sr { struct humanPlayer; }

struct SceneV {
  virtual void v00();
};
struct Scene {
  void** vt;
  char pad_4[0x57];
  bool active;                                   // +0x5b
  void Notify(sr::humanPlayer* p, int k, Target* t, Finder* f, unsigned char b);  // 0x75c300
};
extern Scene* g_scene;

namespace sr {
struct srPlayer {
  virtual void v00();
  void vf48();                                   // 0x77f9d0
};
struct humanPlayer : srPlayer {
  char pad_4[0x118];
  unsigned h11c;                                 // +0x11c
  char pad_120[0x17a];
  unsigned char b29a;                            // +0x29a
  char pad_29b[0x3f5];
  Member690 m690;                                // +0x690
  void vf48();
};
}

typedef Finder* (__thiscall *SceneGetFn)(Scene*);
typedef void (__thiscall *ReportFn)(sr::humanPlayer*, Vec3*, Finder**, int*, char*);

__forceinline Target* FindNear(Finder* f, Vec3* v) {
  Target* t = f->Find(v, 0.0f, 0);
  if (!t) t = f->Find(v, 1.0f, 0);
  return t;
}

namespace sr {
// FUNCTION: 007c49f0
void humanPlayer::vf48()
{
  srPlayer::vf48();
  Obj* o = Resolve(&g_HandleTable[h11c & 0xffff], h11c);
  if (!o) return;
  Holder* p = m690.Get();
  if (p) {
    Stater* q = p->Find(0x13);
    if (q) q->Init(1);
  }
  Scene* s = g_scene;
  if (s->active) {
    Finder* r = ((SceneGetFn)s->vt[0x100 / 4])(s);
    Vec3 v(((GetPlacedFn)(*(void***)o)[0x124 / 4])(o, o->m60.Get())->pos);
    Target* t = FindNear(r, &v);
    if (!t) return;
    r = 0;
    int b = 0;
    char c = 0;
    ((ReportFn)(*(void***)this)[0x108 / 4])(this, &v, &r, &b, &c);
    s->Notify(this, 8, t, r, b29a);
  }
}
}

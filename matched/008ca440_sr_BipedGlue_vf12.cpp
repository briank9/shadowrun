// STATUS: MATCH
// DOES: [Physics] After the physics step, notes how fast the character moves in the world and as seen by himself.
// NAME: sr::BipedGlue::ReadVelocity
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
  float Dot(const Vec3& v) const {
    return (float)((double)y * v.y + (double)x * v.x + (double)z * v.z);
  }
  float LengthXZ() const {
    return (float)sqrt((float)((double)x * x + (double)z * z));
  }
};
struct Frame {
  char pad0[0xc0];
  Vec3 x, y, z;
  Vec3 Transform(const Vec3& v) const { return Vec3(x.Dot(v), y.Dot(v), z.Dot(v)); }
};
struct State { char pad0[0x6a]; bool blocked; };
struct Msg { char pad0[0x60]; unsigned frame; };
struct Phantom { const void* GetVelocity(); };
void __cdecl Vec3_Copy(Vec3* out, const void* v);

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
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


#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Biped {
  V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) V4(g)
  virtual void v76(); virtual void v77();
  virtual bool IsDisabled();
  char pad4[0x354 - 4];
  unsigned* states;
  char pad358[0xc];
  int active;
  char pad368[0x41c - 0x368];
  float speed;
  char pad420[0xc5c - 0x420];
  float horizontalSpeed;
  char padC60[0xc];
  Vec3 velocity;
  char padC78[0xc9c - 0xc78];
  Vec3 worldVelocity;
};
namespace Havok {
struct CharacterPhantomGlue {
  char pad0[0x14];
  unsigned h;
  char pad18[0x48 - 0x18];
  Phantom* phantom;
  void vf12(Msg*);
};
}
namespace sr {
struct BipedGlue : Havok::CharacterPhantomGlue {
  void vf12(Msg*);
};

// FUNCTION: 008ca440
void BipedGlue::vf12(Msg* m) {
  Biped* b = (Biped*)ResolveMid(&g_HandleTable[h & 0xffff], h);
  CharacterPhantomGlue::vf12(m);
  Frame* f = (Frame*)ResolvePre(&g_HandleTable[m->frame & 0xffff], m->frame);
  unsigned& id = b->states[b->active];
  State* state = (State*)ResolvePre(&g_HandleTable[id & 0xffff], id);
  if (state->blocked || b->IsDisabled()) return;
  Vec3 v;
  Vec3_Copy(&v, phantom->GetVelocity());
  Vec3 value(v.x, v.y, v.z);
  b->worldVelocity = value;
  b->velocity = f->Transform(value);
  b->horizontalSpeed = b->velocity.LengthXZ();
  b->speed = b->horizontalSpeed;
}
}

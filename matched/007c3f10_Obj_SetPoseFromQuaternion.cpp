// STATUS: MATCH
// DOES: [Player] Puts the player with its camera and its ear for sounds at a given place and direction; used by cut scenes.
// NAME: sr::humanPlayer::SetPose
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat3 {
  Vec3 r[3];
  Vec3 t;
  void SetFromEulerAngles(const Vec3* e);   // 0x4f11a0
};
struct Quat {
  float x, y, z, w;
  void FromMatrix(const Mat3* m);   // 0x468cc0
};
struct Xform {
  Vec3 pos;
  float radius;
  Quat rot;
  Vec3 scale;
};
struct Body {
  char pad_0[0x7c];
  Vec3 a;      // +0x7c
  char pad_88[0x8];
  Vec3 b;      // +0x90
  float c0;    // +0x9c
  float c1;    // +0xa0
};
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40();
  virtual void SetXform(const Xform* a, const Xform* b);
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T>
__forceinline T* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

struct Game {
  char pad_0[0x9c];
  unsigned h;   // +0x9c
};
extern Game* g_game;

struct Self {
  char pad_0[0x2e4];
  unsigned h;   // +0x2e4
  void SetPose(const Vec3* pos, const Vec3* euler, int unused);   // 0x77cc70
  void SetPoseFromQuaternion(const Vec3* pos, const Vec3* euler, int unused);
};

// FUNCTION: 007c3f10
void Self::SetPoseFromQuaternion(const Vec3* pos, const Vec3* euler, int unused)
{
  SetPose(pos, euler, unused);
  __declspec(align(16)) Mat3 m;
  m.SetFromEulerAngles(euler);
  m.t = *pos;
  Body* body = Resolve<Body>(&g_HandleTable[h & 0xffff], h);
  if (body) {
    body->a = *euler;
    body->b = *euler;
    body->c0 = 0.0f;
    body->c1 = 0.0f;
  }
  __declspec(align(16)) Xform x;
  x.pos = m.t;
  x.radius = (float)sqrt(3.0);
  x.rot.FromMatrix(&m);
  x.scale.x = 1.0f; x.scale.y = 1.0f; x.scale.z = 1.0f;
  unsigned* ph = &g_game->h;
  Obj* o = Resolve<Obj>(&g_HandleTable[*ph & 0xffff], *ph);
  o->SetXform(&x, &x);
}

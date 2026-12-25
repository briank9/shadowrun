// STATUS: MATCH
// DOES: [AI] Per-frame update of an AI entity: passes the pending stop and action requests to its game object, and when movement was requested stores a zero velocity (length limited to 1) and clears the active flag once its time has passed.
// NOTE: y of the vector is read in both arms of the length test; that is why the static's y (and only y) is kept over the guard branch.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern const float g_zero;
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

struct Ent {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void v50(); virtual void Stop(); // 0x54
  virtual void v58(); virtual void v5c();
  virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
  virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
  virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
  virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
  virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
  virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
  virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
  virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
  virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
  virtual void Apply(void* p); // 0xf0
};
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
  char pad_0[0x30];
  double time;
  void IncCounter();
};
struct World { char pad_0[0x178]; char flag; };
extern World* g_world;

namespace gaia {
struct AIEntity {
  void* vt;
  char pad_4[0xc];
  unsigned h_10;
  Owner* owner_14;
  bool f_18;
  char pad_19[0x190 - 0x19];
  bool f_190;
  bool f_191;
  char pad_192[3];
  bool dirty;
  char pad_196[3];
  bool f_199;
  char pad_19a[2];
  Vec3 v;
  char pad_1a8[0x1c4 - 0x1a8];
  int f_1c4;
  double t_1c8;
  void ClampLengthStore(const Vec3& p) {
    float x = p.x;
    float z = p.z;
    float y0 = 0.0f;
    float len = sqrtf(x*x + y0*y0 + z*z);
    float y;
    if (len > 1.0f) {
      float inv = 1.0 / len;
      x *= inv;
      z *= inv;
      y = p.y;
    } else {
      y = p.y;
    }
    v = Vec3(x, y, z);
    dirty = true;
  }
  void vf02();
};
}

// FUNCTION: 005f55a0
void gaia::AIEntity::vf02()
{
  Ent* e = Resolve(&g_HandleTable[h_10 & 0xffff], h_10);
  if (e) {
    if (f_190) { e->Stop(); f_190 = false; }
    if (f_199) { e->Apply(&f_1c4); f_199 = false; }
    if (f_18) {
      f_18 = false;
      ClampLengthStore(ZeroVec());
      if (owner_14->time > t_1c8 || g_world->flag)
        f_191 = false;
      owner_14->IncCounter();
    }
  }
}

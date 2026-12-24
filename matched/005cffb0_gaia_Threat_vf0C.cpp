// STATUS: MATCH
// DOES: [AI] Tells whether the place of a threat is known.
// NAME: gaia::Threat::HasPlace
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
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
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  bool operator==(const Vec3& o) const {
    return (double)x == (double)o.x && (double)y == (double)o.y && (double)z == (double)o.z;
  }
};
inline const Vec3& MaxVec() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }

struct PosObj;
struct Info { char pad_0[0x24]; Vec3 pos; };
struct PosVt { void* s[0x1cc / 4]; Info* (__thiscall* GetInfo)(PosObj*); };
struct PosObj { PosVt* vt; };

struct Handle { PosObj* Get(); };                  // 0x5bf2d0
struct Hnd {
  unsigned h;
  __forceinline bool Valid() { return ResolveMid(&g_HandleTable[h & 0xffff], h) != 0; }
};

namespace gaia {
struct Threat {
  virtual void v0();
  char pad_4[0x14];
  Hnd flag;                                   // +0x18
  Handle source;                              // +0x1c
  char pad_1d[0x104 - 0x1d];
  Vec3 pos;                                   // +0x104
  char pad_110[0x148 - 0x110];
  bool forced;                                // +0x148
  bool vf0C();
};

// FUNCTION: 005cffb0
bool Threat::vf0C() {
  if (flag.Valid()) {
    PosObj* p = source.Get();
    if (p == 0) return false;
    const Vec3& m = MaxVec();
    if (p->vt->GetInfo(p)->pos == m) return false;
  } else if (forced) {
    return false;
  }
  const Vec3& m = MaxVec();
  if (pos == m) return false;
  return true;
}
}

// STATUS: 50.6% calls, branch layout, statics and frame size right; stack slots differ (orig shares vel=q1, dir=a2=q2, q=rq, r=e)
// DOES: [Math] Up vector of a surface, with the pitch clamped.
#include <math.h>
#pragma intrinsic(fabs, sqrt)
inline float FAbs(float x) { return (float)fabs((double)x); }
inline float Sqrt(float x) { return (float)sqrt((double)x); }

extern const float g_zero;   // 0xf1b18c
extern const float g_eps4;   // 0xf1b174
extern const float g_two;    // 0xf1b194

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  bool NearEqual(const Vec3& o, const Vec3& tol) const;   // 0x4a8f40
  bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
};

inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
inline const Vec3& EpsVec() { static Vec3 v(g_eps4, g_eps4, g_eps4); return v; }
const Vec3* DefaultDir();    // 0x4a8ec0

struct Angles {
  float pitch, yaw, dist;
  Angles& FromVector(const Vec3& v);   // 0x598270
};

struct __declspec(align(16)) Quat {
  float x, y, z, w;
  Quat* FromEuler(const Vec3& e);                          // 0x466f70
  Quat& Slerp(const Quat& a, const Quat& b, float t);      // 0x7d1eb0
  template<class Z> void Up(float& rx, float& ry, Z& rz) const {
    float two = g_two;
    float zx = z * x;
    float wy = w * y;
    rx = (zx + wy) * two;
    float zy = z * y;
    float wx = w * x;
    ry = (zy - wx) * two;
    float ww = w * w;
    float xx = x * x;
    float yy = y * y;
    float zz = z * z;
    rz = ww - xx - yy + zz;
  }
  Vec3 Up() const {
    float two = g_two;
    float zx = z * x;
    float wy = w * y;
    float ux = (zx + wy) * two;
    float zy = z * y;
    float wx = w * x;
    float uy = (zy - wx) * two;
    float ww = w * w;
    float xx = x * x;
    float yy = y * y;
    float zz = z * z;
    return Vec3(ux, uy, ww - xx - yy + zz);
  }
};

struct Info {
  char pad_0[0x154];
  float lo;
  float loHi;
  float hi;
  float hiHi;
};
struct Table { Info* Lookup(); };          // 0x7d1880
struct Entry {
  char pad_0[0x1c];
  Table tbl;
};
struct Ref { Entry* Get(); };              // 0x7ab7b0
struct MapNode {
  MapNode* l; MapNode* p; MapNode* r;
  int key;
  Ref val;
};
struct Range { void* owner; MapNode* b; MapNode* e; };
struct EntryMap { Range EqualRange(const int& k); };   // 0x7d5520

struct Obj {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual Vec3 Velocity();                // +0x110
  Vec3 Forward();                         // 0x7af330
  bool IsIdle();                          // 0x959570
  bool TimerRunning();                    // 0x7a9550
  Vec3* ComputeUp(Vec3* out);
  char pad_4[0x8ec - 4];
  EntryMap entries;
  char pad_8ed[0xc9c - 0x8ed];
  Vec3 face;
  char pad_ca8[0xcf2 - 0xca8];
  char down;
  char pad_cf3[0xcfc - 0xcf3];
  char clampAll;
};

__forceinline bool StatDir(Vec3* out, const Vec3* f, double& rz) {
  float lsq = f->x * f->x + f->y * f->y + f->z * f->z;
  if (lsq > 0.04f) {
    float inv = 1.0 / Sqrt(f->x * f->x + f->y * f->y + f->z * f->z);
    out->x = f->x * inv;
    out->y = f->y * inv;
    rz = f->z * inv;
    return true;
  }
  *out = *DefaultDir();
  return false;
}

// FUNCTION: 007d6dd0
Vec3* Obj::ComputeUp(Vec3* out) {
  const Vec3* f = &face;
  Vec3 vel = Velocity();
  Vec3 dir = Forward();
  Angles ang;
  ang.FromVector(dir);
  int k = 1;
  Range r = entries.EqualRange(k);
  Info* info;
  Entry* en;
  if (r.b != r.e && (en = r.b->val.Get()) != 0) info = en->tbl.Lookup();
  else info = 0;
  float t = 0.0f;
  if (down) {
    out->x = -0.0f;
    out->y = -1.0f;
    out->z = -0.0f;
    return out;
  }
  float vsq = vel.x * vel.x + vel.y * vel.y + vel.z * vel.z;
  double rz;
  if (vsq < 0.01f) {
    if (!StatDir(out, f, rz)) goto check;
  } else if (IsIdle() && !TimerRunning()) {
    if (!StatDir(out, f, rz)) goto check;
  } else {
    static Vec3 s_e(g_zero, g_zero, g_zero);
    Vec3 e = s_e;
    if (!f->NearEqual(ZeroVec(), EpsVec())) ((Angles*)&e)->FromVector(*f);
    Angles a3;
    a3.FromVector(vel);
    if (e.x < -0.78539816339) e.x = -0.78539816339;
    else if (e.x > 0.78539816339) e.x = 0.78539816339;
    e.y = a3.yaw;
    e.z = 0.0f;
    Quat q;
    q.FromEuler(e);
    float ox, oy;
    q.Up(ox, oy, rz);
    out->x = ox;
    out->y = oy;
  }
  out->z = (float)rz;
check:
  if ((ang.pitch > info->hi || ang.pitch < -info->lo) && (clampAll || !(ang.pitch > info->hi))) {
    if (*out == ZeroVec()) {
      *out = dir;
      return out;
    }
    float lo, hi;
    if (ang.pitch > info->hi) { lo = info->hi; hi = info->hiHi; }
    else { lo = info->lo; hi = info->loHi; }
    Angles a2;
    a2.FromVector(*out);
    if (FAbs(FAbs(out->y) - 1.0f) <= 0.05) a2.yaw = ang.yaw;
    Vec3 e;
    e.x = ang.pitch; e.y = a2.yaw; e.z = 0.0f;
    Quat q1;
    q1.FromEuler(e);
    e.x = a2.pitch; e.y = a2.yaw; e.z = 0.0f;
    Quat q2;
    q2.FromEuler(e);
    float span = hi - lo;
    if (span > 0.0f) {
      t = (FAbs(ang.pitch) - lo) / span;
      if (t < 0.0f) t = 0.0f;
      else if (t > 1.0f) t = 1.0f;
    }
    Quat rq;
    rq.Slerp(q2, q1, t);
    *out = rq.Up();
  }
  return out;
}

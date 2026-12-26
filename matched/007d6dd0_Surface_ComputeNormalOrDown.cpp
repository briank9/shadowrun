// STATUS: MATCH
// DOES: [Animation] Direction a moving object should face: from its velocity, or from its stored facing when nearly still, with the pitch blended back between the soft and hard limits of its animation entry. Straight down when the "down" flag is set.
// NOTE: the test of q2.x with two equal arms in the clamp of t is a no-code knob: it adds one use of q2 and one of t, which fixes the stack slot order.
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
  float LengthSq() const { return y * y + x * x + z * z; }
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
};

extern const float g_half;
inline Quat* Quat::FromEuler(const Vec3& e)
{
    float half = g_half;
    float a = e.z * half;
    float sz = sinf(a);
    float cz = cosf(a);
    float b = e.x * half;
    float sx = sinf(b);
    float cx = cosf(b);
    float c = e.y * half;
    float sy = sinf(c);
    float cy = cosf(c);
    double a1 = sy * cx;
    double b1 = cy * sx;
    x = cz * b1 + sz * a1;
    y = cz * a1 - sz * b1;
    double c1 = cy * cx;
    double d1 = sy * sx;
    z = sz * c1 - cz * d1;
    w = sz * d1 + cz * c1;
    if (w < g_zero) {
        x = -x;
        y = -y;
        z = -z;
        w = -w;
    }
    return this;
}
extern const float g_one, g_eps;
inline float AbsF(float f) { unsigned bits = *(unsigned*)&f & 0x7fffffff; return *(float*)&bits; }
inline Quat& Quat::Slerp(const Quat& a, const Quat& b, float t)
{
    Quat q;
    const Quat* pa = &a; const Quat* pb = &b;
    double d = (double)b.x * a.x;
    d += b.y * pa->y;
    d += pb->z * pa->z;
    d += b.w * a.w;
    float dot = d;
    if (dot < g_zero) {
        dot = -dot;
        q.x = -b.x;
        q.y = -b.y;
        q.z = -b.z;
        q.w = -b.w;
    } else {
        q.x = b.x;
        q.y = b.y;
        q.z = b.z;
        q.w = b.w;
    }
    if (dot < 0.949999988079071) {
        float one = g_one;
        float theta = acosf(dot);
        float inv = one / sinf(theta);
        float sb = sinf(t * theta);
        float sa = sinf((one - t) * theta);
        x = (q.x * sb + a.x * sa) * inv;
        y = (q.y * sb + a.y * sa) * inv;
        z = (q.z * sb + a.z * sa) * inv;
        w = (q.w * sb + a.w * sa) * inv;
    } else {
        x = (q.x - a.x) * t + a.x;
        y = (q.y - a.y) * t + a.y;
        z = (q.z - a.z) * t + a.z;
        w = (q.w - a.w) * t + a.w;
    }
    float length = sqrtf(x * x + y * y + z * z + w * w);
    float zero = g_zero;
    float one = g_one;
    if (AbsF(length - zero) <= g_eps) {
        w = one;
        x = zero;
        z = zero;
        y = zero;
    } else {
        float inv = one / length;
        x *= inv;
        y *= inv;
        z *= inv;
        w *= inv;
    }
    return *this;
}
struct Row { union { struct { float x, y, z; }; float data[3]; }; float& operator[](int i) { return data[i]; } const float& operator[](int i) const { return data[i]; } };
struct Matrix {
  Row m[4];
  Matrix() {}
  __forceinline Matrix(const Quat& q, const Vec3& pos) { Set(q, pos); }
  __forceinline void Set(const Quat& q, const Vec3& pos) {
    float two = g_two;
    float xy = q.x * q.y;
    float yz = q.z * q.y;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0][0] = xx + ww - yy - zz;
    m[1][0] = (xy - wz) * two;
    m[2][0] = (wy + zx) * two;
    m[0][1] = (wz + xy) * two;
    m[1][1] = ww - xx + yy - zz;
    m[2][1] = (yz - wx) * two;
    m[0][2] = (zx - wy) * two;
    m[1][2] = (wx + yz) * two;
    m[2][2] = ww - xx - yy + zz;
    m[3][0] = pos.x;
    m[3][1] = pos.y;
    m[3][2] = pos.z;
  }
  Vec3 ZAxis() const { Vec3 r; r.x = m[2][0]; r.y = m[2][1]; r.z = m[2][2]; return r; }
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
  char color, isnil;
};
struct It { MapNode* p; It() : p(0) {} It(MapNode* n) : p(n) {} bool operator==(const It& r) const { return p == r.p; } };
struct EntryMap;
struct Range { void* owner; It b; It e; __forceinline Range(EntryMap* m, const int& k); };
struct EntryMap { int comp; MapNode* head; It End() { return It(head); }  Range EqualRange(const int& k); It Find(const int& k); };
inline It EntryMap::Find(const int& k) {
  MapNode* n = head->p; MapNode* w = head;
  while (!n->isnil)
    if (n->key < k) n = n->r;
    else { w = n; n = n->l; }
  It it(w);
  return (it == End() || k < it.p->key ? End() : it);
}
Range::Range(EntryMap* m, const int& k) { owner = m; b = m->Find(k); e = m->End(); }
__declspec(noinline) Range EntryMap::EqualRange(const int& k) { return Range(this, k); }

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
  bool IsIdle_00959570();                          // 0x959570
  bool TimerRunning();                    // 0x7a9550
  Vec3* ComputeDirection(Vec3* out);
  char pad_4[0x8ec - 4];
  EntryMap entries;
  char pad_8f4[0xc9c - 0x8f4];
  Vec3 face;
  char pad_ca8[0xcf2 - 0xca8];
  char down;
  char pad_cf3[0xcfc - 0xcf3];
  char clampAll;
};

__forceinline bool StatDir(Vec3* out, const Vec3* f) {
  if (f->LengthSq() > 0.04f) {
    float inv = 1.0 / Sqrt(f->LengthSq());
    out->x = f->x * inv;
    out->y = f->y * inv;
    out->z = f->z * inv;
    return true;
  }
  *out = *DefaultDir();
  return false;
}

extern const float fv_zero, fv_eps, fv_halfPi;
inline bool FvNear(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= fv_eps;
}
inline Angles& Angles::FromVector(const Vec3& v)
{
    float zero = fv_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    dist = sqrtf(v.y * v.y + horizontalSq);
    if (FvNear(dist, zero)) {
        yaw = zero;
        pitch = zero;
        return *this;
    }
    float horizontal = sqrtf(horizontalSq);
    if (FvNear(horizontal, zero)) {
        yaw = zero;
        pitch = v.y > zero ? -fv_halfPi : fv_halfPi;
        return *this;
    }
    yaw = zero;
    pitch = zero;
    if (!FvNear(v.x, zero) || !FvNear(v.z, zero))
        yaw = atan2f(v.x, v.z);
    if (!FvNear(v.y, zero) || !FvNear(horizontal, zero))
        pitch = -atan2f(v.y, horizontal);
    return *this;
}
// FUNCTION: 007d6dd0
Vec3* Obj::ComputeDirection(Vec3* out) {
  const Vec3* f = &face;
  Vec3 vel = Velocity();
  Vec3 dir = Forward();
  Angles ang;
  ang.FromVector(dir);
  int k = 1;
  Range r = entries.EqualRange(k);
  Info* info;
  Entry* en;
  if (r.b.p != r.e.p && (en = r.b.p->val.Get()) != 0) info = en->tbl.Lookup();
  else info = 0;
  float t = 0.0f;
  if (down) {
    out->x = -0.0f;
    out->y = -1.0f;
    out->z = -0.0f;
    return out;
  }
  if (vel.LengthSq() < 0.01f) {
    if (!StatDir(out, f)) goto check;
  } else if (IsIdle_00959570() && !TimerRunning()) {
    if (!StatDir(out, f)) goto check;
  } else {
    static Vec3 s_e(g_zero, g_zero, g_zero);
    Vec3 e = s_e;
    if (!f->NearEqual(ZeroVec(), EpsVec())) ((Angles*)&e)->FromVector(*f);
    Angles a3;
    a3.FromVector(vel);
    float p = e.x;
    if (p < -0.7853981852531433) p = -0.7853981852531433;
    else if (p > 0.7853981852531433) p = 0.7853981852531433;
    e.x = p;
    e.y = a3.yaw;
    e.z = 0.0f;
    Quat q;
    q.FromEuler(e);
    *out = Matrix(q, Vec3(0.0f, 0.0f, 0.0f)).ZAxis();
  }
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
    if (FAbs(FAbs(out->y) - 1.0f) <= 0.05000000074505806) a2.yaw = ang.yaw;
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
      else if (t > 1.0f) { if (*(const int*)&q2.x) t = 1.0f; else t = 1.0f; }
    }
    Quat rq;
    rq.Slerp(q2, q1, t);
    *out = Matrix(rq, Vec3(0.0f, 0.0f, 0.0f)).ZAxis();
  }
  return out;
}

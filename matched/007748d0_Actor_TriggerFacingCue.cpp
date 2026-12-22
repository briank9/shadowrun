// STATUS: MATCH
// DOES: [Animation] Turns an actor toward its target and picks a front, back or side cue.
#include <math.h>
#pragma intrinsic(fabs, sqrt)

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  float Length() const { double dy = y, dx = x, dz = z; return sqrtf((float)(dy * dy + dx * dx + dz * dz)); }
};
inline Vec3 operator-(const Vec3& a, Vec3 b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }

struct Sph {
  float pitch, yaw, dist;
  float Yaw() const { return yaw; }
  void FromVec(const Vec3* v);   // 0x598270
};

float* Math_AngleDiffWrap(float* out, const float* a, const float* b);


__forceinline float Abs(float v) { return (float)fabs((double)v); }

struct Cue {
  char pad_0[0x154];
  float heading;   // +0x154
  float Heading() const { return heading; }
  void Obj_SetParamsAndEnable(int id, int mode, int k, float ratio, float w);   // 0x952c10
};

struct Body {
  char pad_0[0x24];
  Vec3 pos;   // +0x24
};

extern const double g_backAngle;   // 0.0

struct Actor {
  virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003();
  virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007();
  virtual void v008(); virtual void v009(); virtual void v00a(); virtual void v00b();
  virtual void v00c(); virtual void v00d(); virtual void v00e(); virtual void v00f();
  virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013();
  virtual void v014(); virtual void v015(); virtual void v016(); virtual void v017();
  virtual void v018(); virtual void v019(); virtual void v01a(); virtual void v01b();
  virtual void v01c(); virtual void v01d(); virtual void v01e(); virtual void v01f();
  virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023();
  virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027();
  virtual void v028(); virtual void v029(); virtual void v02a(); virtual void v02b();
  virtual void v02c(); virtual void v02d(); virtual void v02e(); virtual void v02f();
  virtual void v030(); virtual void v031(); virtual void v032(); virtual void v033();
  virtual void v034(); virtual void v035(); virtual void v036(); virtual void v037();
  virtual void v038(); virtual void v039(); virtual void v03a(); virtual void v03b();
  virtual void v03c(); virtual void v03d(); virtual void v03e(); virtual void v03f();
  virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043();
  virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047();
  virtual void v048(); virtual void v049(); virtual void v04a(); virtual void v04b();
  virtual void v04c(); virtual void v04d(); virtual void v04e(); virtual void v04f();
  virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053();
  virtual void v054(); virtual void v055(); virtual void v056(); virtual void v057();
  virtual void v058(); virtual void v059(); virtual void v05a(); virtual void v05b();
  virtual void v05c(); virtual void v05d(); virtual void v05e(); virtual void v05f();
  virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063();
  virtual void v064(); virtual void v065(); virtual void v066(); virtual void v067();
  virtual void v068(); virtual void v069(); virtual void v06a(); virtual void v06b();
  virtual void v06c(); virtual void v06d(); virtual void v06e(); virtual void v06f();
  virtual void v070(); virtual void v071(); virtual void v072();
  virtual Body* GetBody();          // +0x1cc
  virtual void v074(); virtual void v075(); virtual void v076(); virtual void v077();
  virtual void v078(); virtual void v079();
  virtual void Face(const Sph& dir);// +0x1e8

  char pad_4[0x19d - 4];
  bool alt;          // +0x19d
  char pad_19e[2];
  float frontAngle;  // +0x1a0
  float tolerance;   // +0x1a4
  char pad_1a8[8];
  float range;       // +0x1b0
  char pad_1b4[0x1d8 - 0x1b4];
  Cue* cue;          // +0x1d8

  bool Actor_TriggerFacingCue(const Vec3* target, int mode);
};

extern const float g_fvZero, g_fvEps, g_fvHalfPi;
inline bool NearlyEqual(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_fvEps;
}
inline void Sph::FromVec(const Vec3* v)
{
    float zero = g_fvZero;
    float horizontalSq = v->x * v->x + v->z * v->z;
    dist = sqrtf(v->y * v->y + horizontalSq);
    if (NearlyEqual(dist, zero)) {
        yaw = zero;
        pitch = zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (NearlyEqual(horizontal, zero)) {
        yaw = zero;
        pitch = v->y > zero ? -g_fvHalfPi : g_fvHalfPi;
        return;
    }
    yaw = zero;
    pitch = zero;
    if (!NearlyEqual(v->x, zero) || !NearlyEqual(v->z, zero))
        yaw = atan2f(v->x, v->z);
    if (!NearlyEqual(v->y, zero) || !NearlyEqual(horizontal, zero))
        pitch = -atan2f(v->y, horizontal);
    return;
}
inline float Wrap(const float& a, const float& b) { float o; Math_AngleDiffWrap(&o, &a, &b); return o; }
// FUNCTION: 007748d0
bool Actor::Actor_TriggerFacingCue(const Vec3* target, int mode)
{
  bool r = false;
  if (range < 0.1f)
    return false;
  Vec3 p = GetBody()->pos;
  Vec3 t = *target;
  Vec3 d = t - p;
  Sph s;
  s.FromVec(&d);
  s.dist = d.Length();
  float diff = Wrap(cue->Heading(), s.Yaw());
  float ratio = s.dist / range;
  Face(s);
  Cue* c = cue;
  int k = 2;
  if (mode == 6)
    k = 1;
  if (Abs(Abs(diff) - g_backAngle) <= tolerance) {
    r = true;
    if (alt) c->Obj_SetParamsAndEnable(0x15, mode, k, ratio, 1.0f);
    else c->Obj_SetParamsAndEnable(0x10, mode, k, ratio, 1.0f);
  } else if (Abs(diff - frontAngle) <= tolerance) {
    r = true;
    if (alt) c->Obj_SetParamsAndEnable(0x17, mode, k, ratio, 1.0f);
    else c->Obj_SetParamsAndEnable(0x12, mode, k, ratio, 1.0f);
  } else if (Abs(diff - -frontAngle) <= tolerance) {
    r = true;
    if (alt) c->Obj_SetParamsAndEnable(0x16, mode, k, ratio, 1.0f);
    else c->Obj_SetParamsAndEnable(0x11, mode, k, ratio, 1.0f);
  }
  return r;
}

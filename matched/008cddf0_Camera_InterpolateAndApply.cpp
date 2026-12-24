// STATUS: MATCH
// DOES: [Objects] Moves a device between its two places: speeds up, runs, slows down and stops exactly at the end.
// NAME: sr::Device::UpdateMotion
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(float s) : x(s), y(s), z(s) {}
};
inline Vec3 operator*(const Vec3& a, float s) { Vec3 t(a); return Vec3(t.x * s, t.y * s, t.z * s); }
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 operator-(const Vec3& a) { return Vec3(-a.x, -a.y, -a.z); }

inline Vec3 VLoad(const Vec3* p) { const volatile float* f = &p->x; return Vec3(f[0], f[1], f[2]); }
extern const float g_initValue;
const Vec3* ZeroOut();   // 0x4a8ec0 (out of line copy)
inline const Vec3* Zero() {
  static Vec3 s(g_initValue);
  return &s;
}

struct Clock { int pad_0[0x30 / 4]; double now; };
extern Clock* g_clock;

struct Params { int pad_0[0x348 / 4]; float fadeIn; float fadeOut; };

struct __declspec(align(16)) Buf { float m[12]; };

struct Camera {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual void GetBuf(Buf* b);                                   // 0x8c
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void SetState(int s, int f);                           // 0xdc
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e();
  virtual void Apply(const void* a, const Vec3* b, const Vec3* c, int d);   // 0x13c

  int pad_8[(0x78 - 8) / 4];
  int mode;
  int pad_7c[(0x350 - 0x7c) / 4];
  Vec3 posA;
  int pad_35c[(0x380 - 0x35c) / 4];
  Vec3 posB;
  int pad_38c[(0x3b4 - 0x38c) / 4];
  Vec3 pos;
  Vec3 velIn;
  Vec3 velOut;
  int pad_3d8[(0x3e4 - 0x3d8) / 4];
  float duration;
  double start;

  void InterpolateAndApply(float dt, Params* p);
};

// FUNCTION: 008cddf0
void Camera::InterpolateAndApply(float dt, Params* p) {
  float t = (float)(g_clock->now - start);
  Vec3* pp = &pos;
  Vec3 cur(pos);
  Vec3 np;
  if (t < p->fadeIn) {
    np = velIn * dt + cur;
  } else {
    if (t >= duration) {
      if (mode == 6) {
        Apply(&posA, ZeroOut(), ZeroOut(), 0);
        SetState(5, 1);
        return;
      }
      Apply(&posB, ZeroOut(), ZeroOut(), 0);
      SetState(8, 1);
      return;
    }
    if (t > duration - p->fadeOut)
      np = cur - velOut * dt;
    else
      np = *pp;
  }
  *pp = np;
  Buf b;
  GetBuf(&b);
  if (mode == 6) {
    Vec3 neg = -pos;
    Apply(&b, &neg, Zero(), 0);
    return;
  }
  Apply(&b, &pos, Zero(), 0);
}

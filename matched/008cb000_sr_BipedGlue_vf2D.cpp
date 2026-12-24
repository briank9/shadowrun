// STATUS: MATCH
// DOES: [Physics] Works out whether a character walks against a wall and at which angle.
// NAME: sr::BipedGlue::UpdateWallContact
// v lives at +4 of a 16-aligned 16-byte local (orig frame layout); Normalize as an inline Vec3 member.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  void Normalize();
};
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void __cdecl Struct_CopyWithZeroTail(Vec4* d, const Vec3* s);   // 0x609fd0

inline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
inline float Sqrt(float f) { return (float)sqrt((double)f); }

inline const Vec3& UpAxis() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }
inline const Vec3& Eps() { static Vec3 v(0.0001f, 0.0001f, 0.0001f); return v; }
extern const float g_float_00f1b18c;   // 0.0f (00000000)
inline const Vec3& Zero() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }

inline void Vec3::Normalize() {
  float len = Sqrt(x * x + y * y + z * z);
  float inv = 1.0 / len;
  x *= inv;
  y *= inv;
  z *= inv;
}

inline bool Near(const Vec3& a, const Vec3& b, const Vec3& e) {
  return Abs(a.x - b.x) <= e.x && Abs(a.y - b.y) <= e.y && Abs(a.z - b.z) <= e.z;
}

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual Vec3 Velocity();                          // +0x110
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                // 0x11e8cf0

__forceinline Obj* ResolveMid(HandleEntry* p, const unsigned& h) {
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

struct Hnd {
  unsigned h;
  __forceinline Obj* Get() const { return ResolveMid(&g_HandleTable[h & 0xffff], h); }
};

namespace Havok {
struct CharacterPhantomGlue {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void vf2D(int a, int b);
  virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35();
  virtual void Move(int a, Obj* o, Vec3 v);        // +0xd8
  virtual float Apply(Obj* o, Vec3 v);             // +0xdc
  char pad_4[0x10];
  Hnd h14;                                         // +0x14
  char pad_18[0xf8 - 0x18];
  float f8;                                        // +0xf8
  float fc;                                        // +0xfc
};
}

namespace sr {
struct BipedGlue : Havok::CharacterPhantomGlue {
  void vf2D(int a, int b);
};

// FUNCTION: 008cb000
void BipedGlue::vf2D(int a, int b) {
  Havok::CharacterPhantomGlue::vf2D(a, b);
  f8 = 0.0f;
  fc = 0.0f;
  Obj* o = h14.Get();
  struct __declspec(align(16)) VV { int pad; Vec3 v; VV(Obj* o) : v(o->Velocity()) {} } vv(o);
  Vec3& v = vv.v;
  v.y = 0.0f;
  if (!Near(v, Zero(), Eps())) {
    v.Normalize();
  }
  Move(a, o, v);
  Vec4 up;
  Struct_CopyWithZeroTail(&up, &UpAxis());
  f8 = Apply(o, v);
}
}

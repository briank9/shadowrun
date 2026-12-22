// STATUS: MATCH (0x5294e0 BuildFrame must be visible: the frame vector n then does not escape)
// (Ghidra name std::bad_alloc::ctor_dtor is wrong.) __thiscall (Vec3 a, Vec3 b): d = b - a; n = d is ~zero ? -ent->dir : normalise(d);
// Mat43 m(identity, a); m.BuildFrame(&n,2,1,0); then two `(new Effect(...))->Launch(...)`: the first with the class operator new
// (null-checked), the second placement `new (heap)` with the inline throwing operator new. See matched/scratch/fable3_newexpr1/notes.md.
// DOES: [Effects] Impact effect: works out the direction between two points and launches up to two effects along it.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}
#include <math.h>

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_01942e4c;

extern const float kEps;    // 00f1b174 0.0001f
extern const float kZero;   // 00f1b18c
extern const float kOne;    // 00f1b190
inline float Abs(float v) { int i = *(int*)&v; i &= 0x7fffffff; *(int*)&v = i; return v; }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) {
        x = (float)((double)a.y * b.z - (double)a.z * b.y);
        y = (float)((double)a.z * b.x - (double)a.x * b.z);
        z = (float)((double)a.x * b.y - (double)a.y * b.x);
    }
    __forceinline void SetScaled(const Vec3& v, float s) {
        x = (float)((double)v.x * s); y = (float)((double)v.y * s); z = (float)((double)v.z * s);
    }
    Vec3 Cross(const Vec3& o) const {
        return Vec3((float)((double)y * o.z - (double)z * o.y), (float)((double)z * o.x - (double)x * o.z), (float)((double)x * o.y - (double)y * o.x));
    }
  void Negate() { x = -x; y = -y; z = -z; }
  Vec3 operator-() const { return Vec3(-x, -y, -z); }
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
  static double Sqr(double v) { return v * v; }
  float LenSq() const { return (float)(Sqr(y) + Sqr(x) + Sqr(z)); }
  float Length() const { return (float)sqrt((double)LenSq()); }
  void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
  Vec3 Normalized() const { float inv = 1.0f / Length(); return *this * inv; }
  static const Vec3& Epsilon() { static Vec3 e(kEps, kEps, kEps); return e; }
  static const Vec3& Zero() { static Vec3 z(kZero, kZero, kZero); return z; }
  bool Equals(const Vec3& o, const Vec3& eps) const {
    return Abs(x - o.x) <= eps.x && Abs(y - o.y) <= eps.y && Abs(z - o.z) <= eps.z;
  }
};

__declspec(align(16)) struct Mat43 {
  float r[9];
  Vec3 pos;
  Mat43() {
    float z = kZero;
    r[0] = kOne; r[1] = z; r[2] = z;
    r[3] = z; r[4] = kOne; r[5] = z;
    r[6] = z; r[7] = z; r[8] = kOne;
  }
  void BuildFrame(const Vec3* n, int a, int b, int c);   // 0x5294e0
};

inline float AbsF(float f) {
    int bits = *(int*)&f & 0x7fffffff;
    return *(float*)&bits;
}
extern const float g_negOne;
// 0x5294e0, body from its own file: the caller sees that `n` does not escape
inline void Mat43::BuildFrame(const Vec3* np, int i, int j, int k) {
    const Vec3& v = *np;
    Vec3* axis = (Vec3*)r;
    float zero = kZero;
    float lengthSq = v.LengthSquared();
    if (AbsF(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first;
    Vec3 second = axis[j];
    Vec3 third;
    Vec3 crossA = second.Cross(v);
    float a = crossA.LengthSquared();
    if (k == -1) {
        if (AbsF(a - zero) <= 1.0e-6f) return;
        k = 3 - i - j;
        float const& s = kOne / (float)sqrt(a);
        third.SetScaled(crossA, s);
        if ((j + 1) % 3 == i) {
            first.SetCross(third, second);
        } else {
            third.x = -third.x; third.y = -third.y; third.z = -third.z;
            first.SetCross(second, third);
        }
    } else {
        first = axis[i];
        Vec3 const& crossB = first.Cross(v);
        float b = crossB.LengthSquared();
        float one = kOne;
        float negOne = g_negOne;
        float inv = one / (float)sqrt(lengthSq);
        first.SetScaled(v, inv);
        if (a > b) {
            if ((j + 1) % 3 == i) {
                float const& s = one / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(first, third);
            } else {
                float const& s = negOne / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(third, first);
            }
        } else {
            if ((j + 1) % 3 == i) {
                float const& s = negOne / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(first, third);
            } else {
                float s = one / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(third, first);
            }
        }
    }
    axis[i] = first;
    axis[j] = second;
    axis[k] = third;
}

struct Pair {
  int a, b;
  bool operator!=(const Pair& o) const { return a != o.a || b != o.b; }
};
extern Pair g_invalidHandle;   // 01277b08

struct Thing {
  int v;
  Thing(int x) : v(x) {}
};

struct Ent {                       // handle target
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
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
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual int v38();
  char pad_4[0x7c];
  int f80;
  char pad_84[0xbd0 - 0x84];
  Vec3 dir;
  Thing query();
  Vec3 GetDir() const { return dir; }                   // 0x611c90
};
typedef int (__thiscall *VM0)(void*);

struct Sub {                       // sr::OrderFormsrEvent, 0x100 bytes
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6(int r, Ent* a, Ent* b, int c, int d, int e, int f, int g, int h);
  char pad_4[0x80];
  int f84;
  char pad_88[0x100 - 0x88];
  __forceinline void Launch(Ent* t, Ent* a, Ent* b);
  Sub(const Pair& id, const Thing& th, int a, int b, Mat43* m, char* c, int d, void* fn);   // 0x7f9f50
  static void* operator new(unsigned int);     // 0x71e280
  static void operator delete(void*);
  static void* operator new(unsigned int n, void* heap) {
    void* p = Mem_AllocWithTlsHeap(n, heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, void* heap) { Mem_FreeOrRelease(p, heap); }
};

__forceinline void Sub::Launch(Ent* t, Ent* a, Ent* b) { Ent* aa = a; v6(t->v38(), aa, b, 0, 0, 0, 0, 0, 0); f84 = t->f80; v2(); }
struct Emit {                      // handle table entry
  char pad_0[0xb0];
  Pair h0;
  char pad_b8[0x138 - 0xb8];
  Pair h1;
};

struct __declspec(align(8)) HEnt { int obj; int chk; };
extern HEnt g_HandleTable[];
__forceinline int ResolveH(HEnt* p, unsigned h) {
  HEnt* q = p;
  int o = q->obj; int t = q->chk;
  volatile HEnt e;
  e.obj = o;
  unsigned hh = h;
  e.chk = t;
  unsigned __int64 a = (unsigned)e.chk;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
extern int Entity_CloneFromTemplate[];

struct Sys {
  char pad_0[0x1c];
  int h1c;
  char pad_20[0x38 - 0x20];
  int h38;
  char b3c;
  char pad_3d[0x44 - 0x3d];
  int f44;

  void Frame1(Emit* e, Ent* t, Vec3* dir, Vec3* pos);
  void Frame2(Emit* e, Ent* t, Vec3* dir);
  void ctor_dtor(Vec3 a, Vec3 b);
};

// FUNCTION: 00878e90
void Sys::ctor_dtor(Vec3 a, Vec3 b) {
  Ent* t = (Ent*)ResolveH(&g_HandleTable[(unsigned)h38 & 0xffff], h38);
  Emit* e = (Emit*)ResolveH(&g_HandleTable[(unsigned)h1c & 0xffff], h1c);

  Vec3 d(b); d -= a;
  Vec3 n;
  if (d.Equals(Vec3::Zero(), Vec3::Epsilon()))
    { n = t->GetDir(); n.Negate(); }
  else
    { n = d; n.Normalize(); }

  Mat43 m;
  m.pos = a;
  m.BuildFrame(&n, 2, 1, 0);

  if (e->h0 != g_invalidHandle) {
    if (b3c == 0) {
      f44 = 0;
      (new Sub(e->h0, t->query(), 3, 0, &m, &b3c, 0, Entity_CloneFromTemplate))->Launch(t, t, t);
    }
  }

  Frame1(e, t, &d, &b);
  Frame2(e, t, &d);

  if (e->h1 != g_invalidHandle) {
    m.pos = b;
    (new (DAT_01942e4c) Sub(e->h1, Thing(0x3b), 3, 0, &m, 0, 0, Entity_CloneFromTemplate))->Launch(t, 0, 0);
  }
}

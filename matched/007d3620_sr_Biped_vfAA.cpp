// STATUS: MATCH
// DOES: [Combat] Heals a character, up to its full health.
// NAME: sr::Biped::Heal
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

union FU { float f; unsigned u; };
__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }

struct SecureFloat {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  __forceinline float Get() {
    if (secure) {
      float v;
      Ordinal_5020(blobA, blobB, (unsigned int*)&v);
      return v;
    }
    union { unsigned int u; float f; } r;
    r.u = (~key & masked) | (~masked & key);
    return r.f;
  }
  __forceinline void Set(float v) {
    if (secure) {
      Ordinal_5021(blobA, blobB, Bits(v));
      return;
    }
    masked = Enc(Bits(v), key);
  }
};

struct Arg1 { char pad_0[0x89]; bool active; };
struct Arg2 { char pad_0[0x28]; float amount; };
struct Glob { char pad_0[0x10d]; bool flag; };
extern Glob* g_1279074;

#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

namespace sr {
struct Biped {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9) V10(10) V10(11) V10(12)
  V1(130) V1(131) V1(132) V1(133) V1(134) V1(135)
  virtual void Apply(Arg2* a, float d);               // 0x220
  V1(137) V1(138) V1(139) V10(14) V10(15) V10(16)
  V1(170) V1(171) V1(172) V1(173) V1(174) V1(175)
  virtual bool Test(float t, int a, int b);           // 0x2c0

  char pad_4[0x284 - 4];
  SecureFloat f284;        // +0x284
  SecureFloat f29c;        // +0x29c
  char pad_2b4[0x339 - 0x2b4];
  bool b339;               // +0x339

  bool IsActive();
  bool CheckThreshold(Arg1* a);
  bool vfAA(Arg1* a, Arg2* b, float t);
};

// FUNCTION: 007d3620
bool Biped::vfAA(Arg1* a, Arg2* b, float t) {
  if (!a->active)
    return false;
  if (f284.Get() >= f29c.Get())
    return false;
  {
    float d = 0.0f;
    if (t > 0.0f) {
      if (Test(t, 0, 0)) {
        d = b->amount;
        Glob* g = g_1279074;
        if (IsActive() || g->flag)
          b339 = true;
      }
    } else {
      d = b->amount;
    }
    if (CheckThreshold(a)) {
      float v = f284.Get();
      float m = f29c.Get();
      if (v + d > m)
        d = m - v;
      Apply(b, -d);
      float r;
      if (g_1279074->flag)
        r = v + d;
      else
        r = v;
      if (r > m)
        r = m;
      f284.Set(r);
      return true;
    }
  }
  return false;
}
}

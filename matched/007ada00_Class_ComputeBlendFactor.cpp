// STATUS: MATCH
// DOES: [Combat] Works out the damage of a fall from the speed of the landing and reports it to the server.
// NAME: sr::Biped::CheckFallingDamage
#include <math.h>
#pragma intrinsic(fabs)
struct Vec3 { float x, y, z; };
struct Blender {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a();
  virtual float Blend(float t);   // 0x2c
};
struct Target {
  char pad_0[0x5dc];
  float lo;
  float hi;
  Blender* blender;
};
struct Hnd { Target* Resolve(); };   // 0x6fd750
struct Net { void Send(struct Ctrl* c, float v); };   // 0x7209b0
extern Net* g_net;
struct Ctrl {
  char pad_0[0x1c];
  Hnd hnd;
  char pad_20[0x984 - 0x20];
  float f_984;
  char pad_988[0xcfe - 0x988];
  bool active;
  bool IsBlocked();               // 0x7d88a0
  void Query(int* out);           // 0x611c90
  bool ComputeBlendFactor(const Vec3* v, Target* t);
};

template<class T> inline void Clamp(T& v, const T& lo, const T& hi)
{
  if (v < lo)
    v = lo;
  else if (v > hi)
    v = hi;
}

// FUNCTION: 007ada00
bool Ctrl::ComputeBlendFactor(const Vec3* v, Target* t)
{
  if (!t)
    t = hnd.Resolve();
  Blender* b = t->blender;
  float a = (float)fabs(v->y);
  active = false;
  if (b && a > t->lo && !IsBlocked() && !(f_984 >= 1.0f)) {
    active = true;
    a = (a - t->lo) / (t->hi - t->lo);
    Clamp(a, 0.0f, 1.0f);
    float r = b->Blend(a);
    int tmp;
    Query(&tmp);
    g_net->Send(this, r);
    return true;
  }
  return false;
}

// STATUS: MATCH
// DOES: [Magic] Takes the running essence cost of a lasting magic and tells whether there was enough.
// NAME: sr::Magic::TakeRunningEssence
#include <math.h>
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); \
  virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)

struct Target {
  V64(x) V64(y) V8(w0) V8(w1) V8(w2) V8(w3) V8(w4) V8(w5)   // 176 slots
  virtual void SetScale(float s, int a, int b);                   // +0x2c0
};
struct Info {
  char pad_0[0x10];
  unsigned k;     // +0x10
  char pad_14[0x7c - 0x14];
  unsigned v;     // +0x7c
  float Get() const { unsigned r = (~k & v) | (~v & k); return *(float*)&r; }
};
struct Handle { unsigned h; Target* Get(); };
struct Handle2 { unsigned h; Info* Get(); };
struct Globals { char pad_0[0x40]; double scale; };
extern Globals* g_globals;
extern const float kEps;

struct Obj {
  char pad_0[0x1c];
  Handle2 info;   // +0x1c
  char pad_20[0x38 - 0x20];
  Handle target;  // +0x38
  void Obj_ApplyScaleToTransform(Target* t, Info* i, float s);
};

// FUNCTION: 0087d960
void Obj::Obj_ApplyScaleToTransform(Target* t, Info* i, float s)
{
  if (!t) t = target.Get();
  if (!i) i = info.Get();
  if ((float)fabs(s) <= kEps) s = (float)g_globals->scale;
  t->SetScale(i->Get() * s, 1, 1);
}

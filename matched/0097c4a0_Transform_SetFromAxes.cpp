// STATUS: MATCH
// DOES: [Animation] Sets the name, the times and the points of an aim-at link.
// NAME: AimConstraint::Setup
#include <math.h>
#pragma intrinsic(fabs)

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;
extern const float g_eps;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_strHeap);
    s = o.s;
    if (s != 0) InterlockedIncrement(Rc());
    return *this;
  }
};

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Transform {
  float f0;
  WS name;          // 0x4
  char pad_8[0x24];
  float invX;       // 0x2c
  float invY;       // 0x30
  Vec3 a;           // 0x34
  Vec3 b;           // 0x40
  Vec3 c;           // 0x4c
  char pad_58[0xa0 - 0x58];
  int fa0;          // 0xa0
  void Update();    // 0x97c240
  void Set(const WS& n, float sx, float sy, const Vec3* pa, const Vec3* pb, const Vec3* pc);
};

// FUNCTION: 0097c4a0
void Transform::Set(const WS& n, float sx, float sy, const Vec3* pa, const Vec3* pb, const Vec3* pc)
{
  f0 = 0.0f;
  invX = 0.0f;
  invY = 0.0f;
  fa0 = 0;
  if (!(fabsf(sx) <= g_eps)) invX = 1.0 / sx;
  if (!(fabsf(sy) <= g_eps)) invY = 1.0 / sy;
  a = *pa;
  b = *pb;
  c = *pc;
  name = n;
  Update();
}

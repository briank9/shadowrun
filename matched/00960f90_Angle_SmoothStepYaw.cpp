// STATUS: MATCH
// DOES: [Animation] Turns two weighted body parts toward the target heading: adds the wrapped heading difference to each part whose weight is 1, limits the step by speed times time, and clamps the three yaw offsets of each part (first -22.5 to 45 degrees, second -45 to 22.5 degrees).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern const float g_eps;                             // 0xf1b174, 1e-4
static float g_maxA = 0.785398185f, g_minA = -0.392699093f, g_maxB = 0.392699093f, g_minB = -0.785398185f;    // limits of the two parts
extern "C" double fabs(double);
#pragma intrinsic(fabs)
template<class T> __forceinline T* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t; unsigned hh = h;
  if ((*(unsigned __int64*)&e >> 32) == hh) return (T*)e.obj;
  return 0;
}
struct Part { char pad[0x50]; float weight; };
struct PartRef { unsigned h; Part* Get() const { return Resolve<Part>(h); } };
__forceinline float Abs(const float& x) { return (float)fabs(x); }
__forceinline float Sign(float x, float eps = g_eps) { if (x < -eps) return -1.0f; if (x > eps) return 1.0f; return 0.0f; }
__forceinline float Clamp(float x, float lo, float hi) { if (x < lo) return lo; if (x > hi) return hi; return x; }
static const float kSmall = 0.017453292f;
struct Obj {
  char pad_0[0x3c8];
  float heading;
  char pad_1[0x3d4 - 0x3cc];
  float target;
  char pad_2[0x620 - 0x3d8];
  PartRef first, second;
  char pad_3[0x6f0 - 0x628];
  float f6f0, f6f4, f6f8, f6fc, f700, f704;
  void Angle_SmoothStepYaw(float speed, float dt);
};
// FUNCTION: 00960f90
void Obj::Angle_SmoothStepYaw(float speed, float dt) {
  float yaw = heading;
  if (target - yaw > 3.1415927f) yaw += 6.2831855f;
  else if (target - yaw < -3.1415927f) yaw -= 6.2831855f;
  float delta = target - yaw;
  float step = speed * dt;
  Part* a = first.Get();
  Part* b = second.Get();
  if (a->weight == 1.0f) {
    f700 += delta;
    if (Abs(f6f0) <= kSmall || Sign(f6f0) == Sign(delta)) {
      f6f0 += delta;
      delta = Clamp(delta, -step, step);
      f6f8 += delta;
    }
  }
  if (b->weight == 1.0f) {
    f704 += delta;
    if (Abs(f6f4) <= kSmall || Sign(f6f4) == Sign(delta)) {
      f6f4 += delta;
      delta = Clamp(delta, -step, step);
      f6fc += delta;
    }
  }
  f6f8 = Clamp(f6f8, g_minA, g_maxA);
  f6f0 = Clamp(f6f0, g_minA, g_maxA);
  f700 = Clamp(f700, g_minA, g_maxA);
  f6fc = Clamp(f6fc, g_minB, g_maxB);
  f6f4 = Clamp(f6f4, g_minB, g_maxB);
  f704 = Clamp(f704, g_minB, g_maxB);
}

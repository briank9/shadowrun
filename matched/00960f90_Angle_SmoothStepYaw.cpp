// STATUS: 85.0% same length; left: float copy of the handle check (esi/edx roles), fabs mask hoisted instead of the 0.01745f threshold, xmm0/xmm1 roles in the second clamp group
// NOTE: helpers J_, zdum, clampR, clampV and g_ang are unused leftovers of the search or no-code knobs.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_HandleTable[];
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct HEnt { int obj; unsigned tag; };
__forceinline int ResolveH(HEnt* p, unsigned h) {
  volatile HEnt* q = p;
  int o = q->obj; unsigned t = q->tag;
  volatile HEnt e;
  unsigned hh = h; e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern  float g_eps;
extern const float g_ang;
extern const float zdum;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern const float g_clampLoA;
extern const float g_clampHiA;
extern const float g_clampLoB;
extern const float g_clampHiB;

extern "C" double fabs(double);
#pragma intrinsic(fabs)

__forceinline float Abs1(float x) { return (float)fabs((double)x); }
__forceinline bool AbsLe(float x, float k) { return (float)fabs((double)x) <= k; }
__forceinline float AngK() { return 0.017453292f; }
struct Obj {
  char pad_0[0x3c8];
  float f3c8;
  char pad_1[0x3d4 - 0x3cc];
  float f3d4;
  char pad_2[0x620 - 0x3d8];
  int h620;
  int h624;
  char pad_3[0x6f0 - 0x628];
  float f6f0;
  float f6f4;
  float f6f8;
  float f6fc;
  float f700;
  float f704;

  void Angle_SmoothStepYaw(float param_1, float param_2);
};

__forceinline float sign_eps(float x, float eps) {
  float lo = -eps;
  if ((double)x < (double)lo) return -1.0f;
  if ((double)x > (double)eps) return 1.0f;
  return 0.0f;
}

__forceinline float clamp_1(float x, float lo, float hi) {
  if ((double)x < (double)lo) return lo; if ((double)x > (double)hi) return hi; return x;
}
__forceinline float clamp_2(float x, float lo, float hi) {
  if ((double)x < (double)lo) return lo; if ((double)x > (double)hi) return hi; return x;
}

__forceinline void clamp3(float& a, float& b, float& c, float lo, float hi) { a = clamp_2(a, lo, hi); b = clamp_2(b, lo, hi); c = clamp_2(c, lo, hi); }
__forceinline void clampR(float& a, float& b, float& c, float lo, float hi) { float x = a; if ((double)x < (double)lo) x = lo; else if ((double)x > (double)hi) x = hi; a = x; x = b; if ((double)x < (double)lo) x = lo; else if ((double)x > (double)hi) x = hi; b = x; x = c; if ((double)x < (double)lo) x = lo; else if ((double)x > (double)hi) x = hi; c = x; }
__forceinline void clampV(float& x, float lo, float hi) { if ((double)x < (double)lo) x = lo; else if ((double)x > (double)hi) x = hi; }
// FUNCTION: 00960f90
void Obj::Angle_SmoothStepYaw(float param_1, float param_2) {
  float ang = 0.017453292f;
  float fVar5 = f3c8;
  double dd = (double)f3d4 - (double)fVar5;
  if (dd > 3.1415927) {
    fVar5 = (float)((double)fVar5 + 6.2831855);
  } else if (-3.1415927 > dd) {
    fVar5 = (float)((double)fVar5 - 6.2831855);
  }
  fVar5 = (float)((double)f3d4 - (double)fVar5); param_1 = (float)((double)param_1 * (double)param_2);
  int iVar4 = ResolveH((HEnt*)&g_HandleTable[(h620 & 0xffff) * 2], h620);
  int iVar3 = ResolveH((HEnt*)&g_HandleTable[(h624 & 0xffff) * 2], h624);
  if (*(float*)(iVar4 + 0x50) == 1.0f) {
    f700 = (float)((double)fVar5 + (double)f700);
    float fVar1 = f6f0; if ((float)fabs((double)fVar1) <= 0.017453292f || (double)sign_eps(fVar1, g_eps) == (double)sign_eps(fVar5, g_eps)) {
    f6f0 = (float)((double)fVar1 + (double)fVar5);
fVar5 = clamp_1(fVar5, -param_1, param_1); f6f8 = (float)((double)fVar5 + (double)f6f8);
    }
  }
  if (*(float*)(iVar3 + 0x50) == 1.0f) {
    f704 = (float)((double)f704 + (double)fVar5);
    float fVar1 = f6f4; if ((float)fabs((double)fVar1) <= 0.017453292f || (double)sign_eps(fVar1, g_eps) == (double)sign_eps(fVar5, g_eps)) {
    f6f4 = (float)((double)fVar1 + (double)fVar5);
    fVar5 = clamp_1(fVar5, -param_1, param_1);
    f6fc = (float)((double)f6fc + (double)fVar5);
    }
  }
  { float x = f6f8; float lo = g_clampLoA, hi = g_clampHiA; f6f8 = clamp_2(x, lo, hi); f6f0 = clamp_2(f6f0, lo, hi); f700 = clamp_2(f700, lo, hi); } { float x = f6fc; float lo = g_clampLoB, hi = g_clampHiB; f6fc = clamp_2(x, lo, hi); f6f4 = clamp_2(f6f4, lo, hi); f704 = clamp_2(f704, lo, hi); } 
}

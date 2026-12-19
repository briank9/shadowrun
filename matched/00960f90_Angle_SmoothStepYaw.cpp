// STATUS: 35.5% - fixed float negation (-g_eps, -param_1) via subss and helper clamp/sign shapes; 0.01745f comiss hoist and clamp tail reg order still differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_HandleTable[];
struct HEnt { int obj; unsigned tag; };
__forceinline int ResolveH(HEnt* p, unsigned h) {
  volatile HEnt* q = p;
  int o = q->obj; unsigned t = q->tag;
  volatile HEnt e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern float g_eps;
extern float g_clampLoA;
extern float g_clampHiA;
extern float g_clampLoB;
extern float g_clampHiB;

extern "C" double fabs(double);
#pragma intrinsic(fabs)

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
  if ((double)lo > (double)x) return -1.0f;
  if ((double)x > (double)eps) return 1.0f;
  return 0.0f;
}

__forceinline float clamp_d(float x, float lo, float hi) {
  if ((double)lo > (double)x) return lo;
  if ((double)x > (double)hi) return hi;
  return x;
}

// FUNCTION: 00960f90
void Obj::Angle_SmoothStepYaw(float param_1, float param_2) {
  float fVar5 = f3c8;
  double dd = (double)f3d4 - (double)fVar5;
  if (dd > 3.1415927) {
    fVar5 = (float)((double)fVar5 + 6.2831855);
  } else if (-3.1415927 > dd) {
    fVar5 = (float)((double)fVar5 - 6.2831855);
  }
  fVar5 = (float)((double)f3d4 - (double)fVar5);
  param_1 = (float)((double)param_1 * (double)param_2);
  int iVar4 = ResolveH((HEnt*)&g_HandleTable[(h620 & 0xffff) * 2], h620);
  int iVar3 = ResolveH((HEnt*)&g_HandleTable[(h624 & 0xffff) * 2], h624);
  if (*(float*)(iVar4 + 0x50) == 1.0f) {
    float fVar1 = f6f0;
    f700 = (float)((double)fVar5 + (double)f700);
    if (0.017453292f < (float)fabs((double)fVar1)) {
      float fVar7 = sign_eps(fVar1, g_eps);
      float fVar6 = sign_eps(fVar5, g_eps);
      if ((double)fVar7 != (double)fVar6) goto LAB_009611eb;
    }
    f6f0 = (float)((double)fVar1 + (double)fVar5);
    fVar5 = clamp_d(fVar5, -param_1, param_1);
    f6f8 = (float)((double)fVar5 + (double)f6f8);
  }
LAB_009611eb:
  if (*(float*)(iVar3 + 0x50) == 1.0f) {
    float fVar1 = f6f4;
    f704 = (float)((double)f704 + (double)fVar5);
    if (0.017453292f < (float)fabs((double)fVar1)) {
      float fVar7 = sign_eps(fVar1, g_eps);
      float fVar6 = sign_eps(fVar5, g_eps);
      if ((double)fVar7 != (double)fVar6) goto LAB_00961326;
    }
    f6f4 = (float)((double)fVar1 + (double)fVar5);
    fVar5 = clamp_d(fVar5, -param_1, param_1);
    f6fc = (float)((double)f6fc + (double)fVar5);
  }
LAB_00961326:
  f6f8 = clamp_d(f6f8, g_clampLoA, g_clampHiA);
  f6f0 = clamp_d(f6f0, g_clampLoA, g_clampHiA);
  f700 = clamp_d(f700, g_clampLoA, g_clampHiA);
  f6fc = clamp_d(f6fc, g_clampLoB, g_clampHiB);
  f6f4 = clamp_d(f6f4, g_clampLoB, g_clampHiB);
  f704 = clamp_d(f704, g_clampLoB, g_clampHiB);
}

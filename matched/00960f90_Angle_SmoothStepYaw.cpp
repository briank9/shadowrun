// STATUS: 16.2% - handle lookups now via the volatile Resolve helper; the sign helpers keep -0.0 and eps math in float (subss) where this compiles to double, and the clamp tail is not aligned
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Ent {
  char pad_0[0x50];
  float f50;
};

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

static float sign_eps(float x) {
  float lo = -0.0 - g_eps;
  if (lo > x) return -1.0f;
  if (x > g_eps) return 1.0f;
  return 0.0f;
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
      float fVar7 = sign_eps(fVar1);
      float fVar6 = sign_eps(fVar5);
      if (fVar7 != fVar6) goto LAB_009611eb;
    }
    f6f0 = (float)((double)fVar1 + (double)fVar5);
    if (-0.0 - (double)param_1 <= (double)fVar5) {
      if ((double)param_1 < (double)fVar5) fVar5 = param_1;
    } else {
      fVar5 = (float)(-0.0 - (double)param_1);
    }
    f6f8 = (float)((double)fVar5 + (double)f6f8);
  }
LAB_009611eb:
  if (*(float*)(iVar3 + 0x50) == 1.0f) {
    float fVar1 = f6f4;
    f704 = (float)((double)f704 + (double)fVar5);
    if (0.017453292f < (float)fabs((double)fVar1)) {
      float fVar7 = sign_eps(fVar1);
      float fVar6 = sign_eps(fVar5);
      if (fVar7 != fVar6) goto LAB_00961326;
    }
    f6f4 = (float)((double)fVar1 + (double)fVar5);
    if (-0.0 - (double)param_1 <= (double)fVar5) {
      if ((double)param_1 < (double)fVar5) fVar5 = param_1;
    } else {
      fVar5 = (float)(-0.0 - (double)param_1);
    }
    f6fc = (float)((double)f6fc + (double)fVar5);
  }
LAB_00961326:
  float fVar7 = g_clampLoA;
  float fVar1 = g_clampHiA;
  fVar5 = f6f8;
  if ((double)fVar7 <= (double)fVar5) {
    if ((double)fVar1 < (double)fVar5) fVar5 = fVar1;
  } else {
    fVar5 = fVar7;
  }
  f6f8 = fVar5;
  fVar5 = f6f0;
  if ((double)fVar7 <= (double)fVar5) {
    if ((double)fVar1 < (double)fVar5) fVar5 = fVar1;
  } else {
    fVar5 = fVar7;
  }
  f6f0 = fVar5;
  float fVar6 = g_clampLoB;
  fVar5 = f700;
  if ((double)fVar7 <= (double)fVar5) {
    if ((double)fVar5 <= (double)fVar1) fVar7 = fVar5;
    else fVar7 = fVar1;
  }
  f700 = fVar7;
  fVar1 = g_clampHiB;
  fVar5 = f6fc;
  if ((double)fVar6 <= (double)fVar5) {
    if ((double)g_clampHiB < (double)fVar5) fVar5 = g_clampHiB;
  } else {
    fVar5 = fVar6;
  }
  f6fc = fVar5;
  fVar5 = f6f4;
  if ((double)fVar6 <= (double)fVar5) {
    if ((double)fVar1 < (double)fVar5) fVar5 = fVar1;
  } else {
    fVar5 = fVar6;
  }
  f6f4 = fVar5;
  fVar5 = f704;
  if ((double)fVar5 < (double)fVar6) {
    f704 = fVar6;
    return;
  }
  if ((double)fVar1 < (double)fVar5) {
    f704 = fVar1;
    return;
  }
  f704 = fVar5;
}

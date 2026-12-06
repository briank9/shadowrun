// STATUS: 28.4% prologue, first two calls and the stdcall float calls match; the local_38 pair stores and the vA/vB/cen/jitter stack layout (and x87 vs SSE order after the LerpWithFactor call) still differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct PhysTarget {
  char pad_0[0x770];
  int f770;
  int f774;
  char pad_778[0x30];
  int f7a8;
  int f7ac;
  char pad_7b0[0xc];
  float f7bc;
  float f7c0;
};

struct Pair38 { int a; int b; };

struct ConnMgr {
  void __thiscall ForwardIfValidObj(int* a0, int a1, int a2, float* a3, int a4, int a5, float* a6, float a7);
};

extern ConnMgr* g_ConnMgr;

float __stdcall Math_LerpWithFactor(int a, int b);
float __stdcall Math_LerpRandom(float a, float b);

struct Phys {
  char pad_0[0x91c];
  float f91c;
  char __thiscall PickNearbyTarget(int a, int* b, int* c, float* d);
  void ApplyRandomizedImpact(int p, int unused);
};

// FUNCTION: 007d2500
void Phys::ApplyRandomizedImpact(int p, int unused) {
  int iVar1 = p;
  int local40 = 0;
  float vA[3];
  float vB[3];
  char local3c[4];
  if (!PickNearbyTarget(iVar1, &p, &local40, vA)) return;
  p = 0;
  if (!PickNearbyTarget(iVar1, (int*)local3c, &p, vB)) return;
  int iVar3 = local40;
  int iVar2 = p;
  if (local40 == p) return;
  PhysTarget* t = (PhysTarget*)iVar1;
  Pair38 local38 = *(Pair38*)&t->f770;
  float cen[3];
  float jit[3];
  *(float*)&p = (float)(Math_LerpWithFactor(t->f7a8, t->f7ac) * 0.5);
  cen[0] = (vB[0] + vA[0]) * 0.5f;
  cen[1] = (vB[1] + vA[1]) * 0.5f;
  cen[2] = (vB[2] + vA[2]) * 0.5f;
  jit[0] = Math_LerpRandom(-0.2f, 0.2f);
  jit[1] = Math_LerpRandom(-0.2f, 0.2f);
  jit[2] = Math_LerpRandom(-0.2f, 0.2f);
  cen[0] = cen[0] + jit[0];
  cen[1] = jit[1] + cen[1];
  cen[2] = jit[2] + cen[2];
  g_ConnMgr->ForwardIfValidObj((int*)&local38, (int)this, iVar3, vA, 0, 0, cen, *(float*)&p);
  g_ConnMgr->ForwardIfValidObj((int*)&local38, 0, 0, cen, (int)this, iVar2, vB, *(float*)&p);
  float fVar6 = t->f7bc * 0.5f + f91c;
  f91c = fVar6;
  if (t->f7c0 < fVar6) fVar6 = t->f7c0;
  f91c = fVar6;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Lets a spark jump between two parts of the body.
// NAME: sr::Biped::SparkBetweenBodyParts
struct Pair38 { int a; int b; };
struct PhysTarget {
  char pad_0[0x770];
  Pair38 h770;
  char pad_778[0x30];
  int f7a8;
  int f7ac;
  char pad_7b0[0xc];
  float f7bc;
  float f7c0;
};

struct ConnMgr {
  void __thiscall ForwardIfValidObj(int* a0, int a1, int a2, float* a3, int a4, int a5, float* a6, float a7);
};

extern ConnMgr* g_ConnMgr;

struct Range { int a; int b; };
float __cdecl Math_LerpWithFactor(int a, int b);
float __cdecl Math_LerpRandom(float a, float b);

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator+(const Vec3& o) const { return Vec3(o.x + x, y + o.y, z + o.z); }
  Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
};

struct Phys {
  char pad_0[0x91c];
  float f91c;
  char __thiscall PickNearbyTarget(int a, int* b, int* c, float* d);
  void ApplyRandomizedImpact(int p, int unused);
};

static __forceinline void Fire(Phys* self, PhysTarget* t, int ia, int ib, Vec3& vA, Vec3& vB, float& scale, Pair38 h) {
  scale = (float)(Math_LerpWithFactor(t->f7a8, t->f7ac) * 0.5);
  Vec3 cen = (vB + vA) * 0.5;
  Vec3 jit(Math_LerpRandom(-0.2f, 0.2f), Math_LerpRandom(-0.2f, 0.2f), Math_LerpRandom(-0.2f, 0.2f));
  cen.x = jit.x + cen.x;
  cen.y = cen.y + jit.y;
  cen.z = cen.z + jit.z;
  g_ConnMgr->ForwardIfValidObj((int*)&h, (int)self, ia, &vA.x, 0, 0, &cen.x, scale);
  g_ConnMgr->ForwardIfValidObj((int*)&h, 0, 0, &cen.x, (int)self, ib, &vB.x, scale);
}

// FUNCTION: 007d2500
void Phys::ApplyRandomizedImpact(int p, int unused) {
  int iVar1 = p;
  int local40 = 0;
  Vec3 vA;
  Vec3 vB;
  char local3c[4];
  if (!PickNearbyTarget(iVar1, &p, &local40, &vA.x)) return;
  p = 0;
  if (!PickNearbyTarget(iVar1, (int*)local3c, &p, &vB.x)) return;
  int iVar3 = local40;
  int iVar2 = p;
  if (local40 == p) return;
  PhysTarget* t = (PhysTarget*)iVar1;
  Fire(this, t, iVar3, iVar2, vA, vB, *(float*)&p, t->h770);
  float fVar6 = t->f7bc * 0.5 + f91c;
  f91c = fVar6;
  if (fVar6 > t->f7c0) fVar6 = t->f7c0;
  f91c = fVar6;
}

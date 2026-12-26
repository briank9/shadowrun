// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the two solver rows that let two bodies turn only about one common axis.
// NAME: hkSolver_Build2dAngAtom
struct V4 {
  float x, y, z, w;
  inline V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Jac { V4 a, b, c; };
struct Info { unsigned char p0, p1, axis, p3; };
extern const unsigned char g_nextTbl[];
void Constraint_ComputeEffectiveMass(Jac* j, int p1, int p4);

// FUNCTION: 00be2050
static __declspec(noinline) void Constraint_ApplyBoneOffsetPair(Info* info, int p1, char* p2, int p3, char* m) {
  unsigned ax = info->axis;
  unsigned i1 = g_nextTbl[ax + 1];
  unsigned i2 = g_nextTbl[ax + 2];
  __declspec(align(16)) Jac j;
  j.a = *(V4*)(p2 + ax * 16);
  j.c = *(V4*)(m + i1);
  j.b = *(V4*)(m + i2);
  Constraint_ComputeEffectiveMass(&j, p1, p3);
  j.c = *(V4*)(m + i2);
  j.b.x = -((V4*)(m + i1))->x;
  j.b.y = -((V4*)(m + i1))->y;
  j.b.z = -((V4*)(m + i1))->z;
  j.b.w = -((V4*)(m + i1))->w;
  Constraint_ComputeEffectiveMass(&j, p1, p3);
}

void Caller(Info* info, int p1, char* p2, int p3, char* m) {
  Constraint_ApplyBoneOffsetPair(info, p1, p2, p3, m);
  Constraint_ApplyBoneOffsetPair(info, p1, p3 ? p2 : 0, p3, m + 4);
}

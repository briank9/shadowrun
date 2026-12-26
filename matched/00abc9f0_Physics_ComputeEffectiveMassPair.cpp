// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: holds the turning around two axes, so that only one is left free.
// NAME: hkGenericConstraintData_BuildAng2
struct V4 {
  float x, y, z, w;
  inline V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Jac { V4 a, b, c; };
extern const int g_nextTbl[];   // 0x1163aa0
void Constraint_ComputeEffectiveMass(Jac* j, int p1, int p2);   // 0xbdf540

// FUNCTION: 00abc9f0
void __stdcall Physics_ComputeEffectiveMassPair(int** pp, int u1, int u2, char* m, int p5, int p6) {
  *pp += 1;
  int* info = *pp;
  int idx = *info;
  __declspec(align(16)) Jac j;
  j.b = *(V4*)(m + (g_nextTbl[idx] + 5) * 16);
  j.a = *(V4*)(m + (g_nextTbl[idx + 1] + 5) * 16);
  j.c = *(V4*)(m + (idx + 8) * 16);
  Constraint_ComputeEffectiveMass(&j, p5, p6);
  V4 n;
  n.x = -j.b.x;
  n.y = -j.b.y;
  n.z = -j.b.z;
  n.w = -j.b.w;
  j.b = j.a;
  j.a = n;
  Constraint_ComputeEffectiveMass(&j, p5, p6);
  *(int*)(m + 0xb8) += 2;
}

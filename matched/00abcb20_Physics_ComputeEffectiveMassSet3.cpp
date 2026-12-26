// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Freely built constraint, one command: holds the turning around all three axes.
// NAME: hkGenericConstraintData_BuildAng3
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct Jac3 {
  hkVector4 a;
  hkVector4 b;
  hkVector4 c;
};

struct Src {
  char pad_0[0x50];
  hkVector4 v50;
  hkVector4 v60;
  hkVector4 v70;
  hkVector4 v80;
  hkVector4 v90;
  hkVector4 va0;
  char pad_b0[8];
  int count;
};

void __cdecl Constraint_ComputeEffectiveMass(Jac3* j, void* a, void* b);

// FUNCTION: 00abcb20
void __stdcall Physics_ComputeEffectiveMassSet3(int a0, int a1, int a2, Src* s, void* p, void* q) {
  Jac3 A;
  A.a = s->v50;
  A.c = s->v90;
  A.b = s->v70;
  Constraint_ComputeEffectiveMass(&A, p, q);
  Jac3 B;
  B.a = s->v60;
  B.c = s->va0;
  B.b = A.a;
  Constraint_ComputeEffectiveMass(&B, p, q);
  B.c = s->v80;
  B.b = B.a;
  B.a = A.b;
  Constraint_ComputeEffectiveMass(&B, p, q);
  s->count += 3;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds one to three solver rows that stop two bodies from turning against each other about chosen axes.
// NAME: hkSolver_BuildAngAtom
struct V4 {
  float x, y, z, w;
  inline V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Jac { V4 b, a, c; };
struct Info { unsigned char p0, p1, start, count; };
extern const unsigned char g_pairTbl[];
void Constraint_ComputeEffectiveMass(Jac* j, int p1, int p4);

// FUNCTION: 00be2140
static __declspec(noinline) void Constraint_ForEachIndexedPair(Info* info, int p1, char* p2, char* p3, int p4) {
  for (int i = info->start; i < info->count + info->start; i++) {
    __declspec(align(16)) Jac j;
    j.a = *(V4*)(p2 + g_pairTbl[i]);
    j.b = *(V4*)(p2 + g_pairTbl[i + 1]);
    j.c = *(V4*)(p3 + g_pairTbl[i + 2]);
    Constraint_ComputeEffectiveMass(&j, p1, p4);
  }
}

void Caller(Info* info, int p1, char* p2, char* p3, int p4) {
  Constraint_ForEachIndexedPair(info, p1, p2, p3, p4);
  Constraint_ForEachIndexedPair(info, p1, p3, p2, p4);
}

// STATUS: MATCH
// DOES: [Physics] Transforms two points by a pair of transforms and stores them as the points of the joint in both bodies.
// NAME: hkBallAndSocketConstraintData_setInWorldSpace_00ac0880
struct Tgt80 {
  int d;
  __declspec(noinline) void Put(int a, int b);
};

struct Pair80 {
  char pad0[0x20];
  Tgt80 t20;
  char pad24[0xc];
  Tgt80 t30;
  __declspec(noinline) void Fn(int a1, int a2, int a3);
};

// FUNCTION: 00ac0880
__declspec(noinline) void Pair80::Fn(int a1, int a2, int a3)
{
  t20.Put(a1, a3);
  t30.Put(a2, a3);
}

// STATUS: MATCH - wrong parameter count (ret N of the original), cdecl (unit, target), any-hit collector
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Lights] Tests with a ray whether something stands between a light and a point.
// NAME: Light_IsPointBlocked
struct __declspec(align(16)) RayCastVec4 { float v[4]; };
struct RayCastPoint { float x, y, z; };
struct AnyHitCollector {
  __declspec(align(16)) int pad_0[0xd0/4];
  AnyHitCollector(int filter, const RayCastVec4& from, const RayCastVec4& to); // 0x76e790
  ~AnyHitCollector(); // 0x76e840
};
struct AdeptWorld { bool AdeptRayCast(AnyHitCollector* c); }; // 0x60e6d0
extern AdeptWorld* g_world;   // 0x12790c4
struct UnitPositionSource { void GetEyePosition(int unit, RayCastPoint* out); }; // 0x7a6cb0
extern UnitPositionSource* g_unitPositions; // 0x1942c1c
void __cdecl Struct_CopyWithZeroTail(RayCastVec4* dst, const RayCastPoint* src); // 0x609fd0
struct RayCastUnit { char pad_0[0x74]; int id; __forceinline int Id() const { return id; } };
// FUNCTION: 008e8270
bool __cdecl Phys_RayCastHitTest(RayCastUnit* unit, const RayCastPoint* from) {
  RayCastPoint eye;
  g_unitPositions->GetEyePosition(unit->Id(), &eye);
  RayCastVec4 f; 
  Struct_CopyWithZeroTail(&f, from);
  RayCastVec4 t;
  Struct_CopyWithZeroTail(&t, &eye);
  AnyHitCollector c(0xffff, f, t);
  int hit = g_world->AdeptRayCast(&c) ? 1 : 0; return hit != 0;
}

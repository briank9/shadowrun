// STATUS: MATCH
// DOES: [Physics] Casts a ray through the world and returns the closest hit.
// NAME: Physics_CastRayClosest_0087c860
// Physics_RaycastClosestHit: Havok closest-hit ray cast; returns whether the cast ran, *hit = collector has a hit.
struct __declspec(align(16)) Vec16 { float v[4]; };

struct ClosestHitCollector {
  int pad_0[0xd0/4];
  ClosestHitCollector(int a, int b, Vec16* from, Vec16* to);
  ~ClosestHitCollector();
  void SetFilter(int f);
  void Vec3_TransformAndNormalize(void* v);
  int Wrap_ReleaseMember0xB0();
};

struct AdeptWorld {
  bool AdeptRayCast(ClosestHitCollector* c);
};
extern AdeptWorld* g_world;

void __cdecl Struct_CopyWithZeroTail(Vec16* dst, const void* src);

// FUNCTION: 0087c860
bool __stdcall Physics_RaycastClosestHit(const void* from, const void* to, int a, int b, int filter, void* dir, bool* hit) {
  Vec16 f;
  Struct_CopyWithZeroTail(&f, from);
  Vec16 t;
  Struct_CopyWithZeroTail(&t, to);
  ClosestHitCollector c(a, b, &f, &t);
  bool r;
  if (g_world->AdeptRayCast(&c)) {
    c.SetFilter(filter);
    c.Vec3_TransformAndNormalize(dir);
    *hit = c.Wrap_ReleaseMember0xB0() != 0;
    r = true;
  } else {
    *hit = false;
    r = false;
  }
  return r;
}

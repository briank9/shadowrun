// STATUS: MATCH
// DOES: [AI] Casts a ray from a point and tells whether cover is near, far or missing.
// NAME: AIMapBuild_TestCoverRay
struct Angles { float pitch; float yaw; float radius; };
struct Vec3 { float x, y, z; Vec3(const Angles& a); };
struct __declspec(align(16)) F4 { float a, b, c, d; };
void Struct_CopyWithZeroTail(F4* dst, const Vec3* src);    // 0x609fd0

struct __declspec(align(16)) RayCaster {
  int d[0xd0 / 4];
  RayCaster(int filter, int flags, const F4& from, const F4& to);
  ~RayCaster();
  float Dist() const;
};
struct World { bool CastRay(RayCaster* rc); };
extern World* g_rayWorld;               // 0x12790c4
extern unsigned short g_rayFilter;      // 0x1279c08

// FUNCTION: 00608eb0
float Havok_ProbeClearanceClass(const Vec3* pos, const Angles* ang, int* blocked)
{
  if (blocked)
    *blocked = 1;
  float result = 0.0f;
  Vec3 to(*ang);
  World* w = g_rayWorld;
  to.x = pos->x + to.x;
  to.y = pos->y + to.y;
  to.z = pos->z + to.z;
  F4 f, t;
  Struct_CopyWithZeroTail(&f, pos);
  Struct_CopyWithZeroTail(&t, &to);
  RayCaster rc(g_rayFilter, 0, f, t);
  if (w->CastRay(&rc) && rc.Dist() > 0.0f) {
    if (blocked)
      *blocked = 0;
    if (rc.Dist() > (float)(ang->radius * 0.5))
      result = 2.0f;
    else
      result = 3.0f;
  }
  return result;
}

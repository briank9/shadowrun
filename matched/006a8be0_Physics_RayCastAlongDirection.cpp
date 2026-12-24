// STATUS: MATCH
// DOES: [Effects] Tests for the effects what a ray hits in the world, with a limit of 100 rays per frame.
// NAME: PixelStorm_RayCast
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
inline Vec3 operator+(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
struct __declspec(align(16)) F4 { float a, b, c, d; };
void Struct_CopyWithZeroTail(F4* dst, const Vec3* src);    // 0x609fd0

struct __declspec(align(16)) RayCaster {
  int d[0xd0 / 4];
  RayCaster(int filter, int flags, const F4& from, const F4& to);   // 0x60ba20
  ~RayCaster();                                                     // 0x60bae0
  void GetHitNormal(int out);                                       // 0x60bca0
  float GetHitDistance();                                           // 0x60baf0
};
struct CritSec { void Enter(); void Leave(); };
struct World { char pad[0x130]; CritSec cs; bool CastRay(RayCaster* rc); };   // 0x60e6d0
extern World* g_rayWorld;               // 0x12790c4
extern int g_rayCount;                  // 0x1941a1c
extern unsigned short g_rayFilter;      // 0x1941a04

struct WorldLock {
  WorldLock() { g_rayWorld->cs.Enter(); }
  ~WorldLock() { g_rayWorld->cs.Leave(); }
};

struct Ray {
  Vec3 dir; float len; Vec3 origin;
  Ray(const Ray& o) { dir.x = o.dir.x; dir.y = o.dir.y; dir.z = o.dir.z; len = o.len; origin.x = o.origin.x; origin.y = o.origin.y; origin.z = o.origin.z; }
  Ray& operator=(const Ray& o) { dir.x = o.dir.x; dir.y = o.dir.y; dir.z = o.dir.z; len = o.len; origin.x = o.origin.x; origin.y = o.origin.y; origin.z = o.origin.z; return *this; }
};

// FUNCTION: 006a8be0
bool Physics_RayCastAlongDirection(Ray* p, int out)
{
  Ray r(*p);
  if (g_rayCount < 100) {
    F4 f, t;
    Struct_CopyWithZeroTail(&f, &r.origin);
    Vec3 to = r.origin + r.dir * r.len;
    Struct_CopyWithZeroTail(&t, &to);
    g_rayCount++;
    RayCaster rc(g_rayFilter, 0, f, t);
    World* w = g_rayWorld;
    bool hit;
    {
      WorldLock lk;
      hit = w && w->CastRay(&rc);
    }
    if (hit) {
      rc.GetHitNormal(out);
      r.len = rc.GetHitDistance();
      *p = r;
      return true;
    }
  }
  *p = r;
  return false;
}

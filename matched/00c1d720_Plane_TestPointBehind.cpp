// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a speed goes against a plane, with a small tolerance.
// NAME: hkSimplexSolver_IsViolated
struct __declspec(align(16)) Vec {
  float x, y, z, w;
  void setSub3(const Vec &a, const Vec &b) {
    x = a.x - b.x;
    y = a.y - b.y;
    z = a.z - b.z;
  }
  float dot3(const Vec &b) const { return x*b.x + y*b.y + z*b.z; }
};
struct Plane { Vec normal, origin; };
struct Result {
  bool value;
  Result(bool b) : value(b) {}
};

// FUNCTION: 00c1d720
static __declspec(noinline) Result Plane_TestPointBehind(const Plane *plane, const Vec *p) {
  Vec d;
  d.setSub3(*p, plane->origin);
  float dist = plane->normal.dot3(d);
  if (dist >= -0.001f)
    return false;
  return true;
}

bool IsBehind(const Plane *plane, const Vec *p) {
  return Plane_TestPointBehind(plane, p).value;
}

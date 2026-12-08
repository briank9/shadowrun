// STATUS: 97.0% only the cvtsd2ss(h)/cvtss2sd(dx) pair is scheduled in the other order (LTCG-inlined x87 Sq?)
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
};
inline double Sq(double x) { return x * x; }

// FUNCTION: 005cd700
float Dist_WeightedSquared(const Vec3* a, const Vec3* b) {
  Vec3 d = *b - *a;
  d.y = fabs(a->y - b->y) * 0.5 + d.y;
  return (float)(Sq(d.x) + Sq(d.y) + Sq(d.z));
}

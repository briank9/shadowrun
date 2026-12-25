// STATUS: MATCH
// DOES: [AI] Returns the square of the distance between two points; a height upwards counts 1.5 times and a height downwards half.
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
  double s = Sq(d.x); s += Sq(d.y); s += Sq(d.z); return (float)s;
}

// STATUS: MATCH
// DOES: [AI] Probably: takes the nearest point off the list of points of a squad that it still has to look at.
// NAME: gaia::Squad::TakeNearestPoint
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  bool operator!=(const Vec3& o) const { return x != o.x || y != o.y || z != o.z; }
  float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
inline const Vec3& MaxVec() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }

struct AIMap {
  bool GetPositionInfo(const Vec3* p, Vec3* out, int a, int b);
};
struct AIHolder { char pad[0x3c0]; AIMap** map; };
extern AIHolder* g_aiHolder;

struct PointSet {
  char pad_0[0x1f4];
  Vec3* pts;     // +0x1f4
  int count;     // +0x1f8
  bool FindNearest(const Vec3* pos, Vec3* out);
};

// FUNCTION: 005a5280
bool PointSet::FindNearest(const Vec3* pos, Vec3* out)
{
  int best = -1;
  float bestDist = 9999.0f;
  for (int i = 0; i < count; i++) {
    Vec3 p = pts[i];
    if (p != MaxVec()) {
      AIMap* m = *g_aiHolder->map;
      if (m->GetPositionInfo(pos, &p, 0, 0)) {
        pts[i] = MaxVec();
      } else {
        float d = (p - *pos).Length();
        if (d < bestDist) {
          best = i;
          bestDist = d;
        }
      }
    }
  }
  if (best != -1) {
    *out = pts[best];
    pts[best] = MaxVec();
    return true;
  }
  return false;
}

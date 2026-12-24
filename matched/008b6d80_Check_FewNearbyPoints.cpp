// STATUS: MATCH
// DOES: [Bots] Tells whether a place still has room for a strangle crystal: at most two within 3 m.
// NAME: sr::srMission::HasRoomForCrystal
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  bool operator!=(const Vec3& o) const { return x != o.x || y != o.y || z != o.z; }
  float LengthSq() const { return x * x + y * y + z * z; }
};
inline const Vec3& MaxVec() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }

struct PointSet {
  char pad_0[0x1d0];
  Vec3* pts;     // +0x1d0
  int count;     // +0x1d4
  bool FewNearby(const Vec3* p);
};

// FUNCTION: 008b6d80
bool PointSet::FewNearby(const Vec3* p)
{
  int n = 0;
  for (int i = 0; i < count; i++) {
    const Vec3& m = MaxVec();
    if (pts[i] != m && (*p - pts[i]).LengthSq() < 9.0f)
      n++;
  }
  return n <= 2;
}

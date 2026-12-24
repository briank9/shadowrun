// STATUS: MATCH
// DOES: [AI] Returns the upright box around an AI room and works it out at the first use.
// NAME: AIRoom_GetBounds
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& other) {
    x = other.x;
    y = other.y;
    z = other.z;
    return *this;
  }
};
struct Bounds {
  char pad[0x5c];
  Vec3 min, max;
  void RecomputeFromChildren();
  void GetOrDefault(Vec3* high, Vec3* low);
};

// FUNCTION: 00522930
void Bounds::GetOrDefault(Vec3* high, Vec3* low) {
  const double sentinel = 3.4028234663852886e38;
  if (min.x == sentinel && min.y == sentinel && min.z == sentinel)
    RecomputeFromChildren();
  *low = min;
  *high = max;
}

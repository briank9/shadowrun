// STATUS: MATCH
// DOES: [Map] Returns the main point of an area, or the middle of its first box when none is set.
// NAME: gaia::AreaOfOperation::GetMainPoint
extern const float g_epsValue;                        // 0xf1b174
extern const float g_initValue;                       // 0xf1b18c
struct Vec3 {
  float x, y, z;
  Vec3(float s) : x(s), y(s), z(s) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline const Vec3& EpsVec() {
  static Vec3 s(g_epsValue);
  return s;
}
inline const Vec3& DefaultVec() {
  static Vec3 s(g_initValue);
  return s;
}
inline float Abs(float f) {
  int i = *(int*)&f & 0x7fffffff;
  return *(float*)&i;
}
struct Owner {
  char pad_0[0x28];
  Vec3 pos;   // 0x28
  Vec3 Front();
  Vec3 Get();
};

// FUNCTION: 0059ed30
Vec3 Owner::Get() {
  Vec3 v = pos;
  const Vec3& e = EpsVec();
  const Vec3& d = DefaultVec();
  if (Abs(v.x - d.x) <= e.x && Abs(v.y - d.y) <= e.y && Abs(v.z - d.z) <= e.z)
    return Front();
  return v;
}

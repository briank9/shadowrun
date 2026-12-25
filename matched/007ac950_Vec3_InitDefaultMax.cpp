// STATUS: MATCH
// DOES: [Characters] Creates an empty record of a place: the position is the largest float in all axes, the direction zero and the marks off.
extern const float g_fltMax;    // 0xf1b990
extern const float g_zeroF;     // 0xf1b18c
struct Vec3 {
  float x, y, z;
  Vec3(float s) : x(s), y(s), z(s) {}
};
inline const Vec3& MaxVec() { static Vec3 v(g_fltMax); return v; }
inline const Vec3& ZeroVec() { static Vec3 v(g_zeroF); return v; }
struct Bounds {
  float a[3];
  float b[3];
  volatile unsigned flags;
  void Init();
};
// FUNCTION: 007ac950
void Bounds::Init() {
  const Vec3& m = MaxVec();
  a[0] = m.x; a[1] = m.y; a[2] = m.z;
  const Vec3& z = ZeroVec();
  b[0] = z.x; b[1] = z.y; b[2] = z.z;
  flags &= ~0xfu;
}

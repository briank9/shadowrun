// STATUS: MATCH
// DOES: [Math] Makes the direction from a viewer to a point empty.
// NAME: gaia::ViewDirection::Clear
// Transform_InitIdentity: clear flags, 3x3 identity, position = static zero vector.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern const float g_zero;
extern const float g_one;
inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Mat43 {
  Vec3 r[3]; Vec3 t;
  void SetIdentity() {
    float z = g_zero;
    float o = g_one;
    r[0] = Vec3(o, z, z); r[1] = Vec3(z, o, z); r[2] = Vec3(z, z, o); t = Vec3(z, z, z);
  }
};
struct Transform {
  char pad_0[0x1c];
  bool f1c, f1d, f1e, f1f, f20, f21;
  char pad_22[0x30 - 0x22];
  Mat43 m;           // +0x30
  Vec3 pos;          // +0x60
  char pad_6c[0x84 - 0x6c];
  bool f84;
  void InitIdentity();
};

// FUNCTION: 005f8db0
void Transform::InitIdentity()
{
  f1e = false; f1d = false; f1c = false; f20 = false; f21 = false; f1f = false; f84 = false;
  m.SetIdentity();
  pos = ZeroVec();
}

// STATUS: MATCH
// DOES: [AI] Returns the angles of the direction at offset 0x6c.
struct Vec3 {
  float x;
  float y;
  float z;
  void ToYawPitch(const Vec3* src);
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Holder {
  char pad_0[0x6c];
  Vec3 v;                                              // +0x6c
  void Getter_Vec3At0x6C(Vec3* out);
};

// FUNCTION: 00598ba0
void Holder::Getter_Vec3At0x6C(Vec3* out) {
  Vec3 r;
  r.ToYawPitch(&v);
  *out = r;
}

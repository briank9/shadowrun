// STATUS: MATCH
// DOES: [Physics] Copies a 4x3 matrix of the game into a 4x4 matrix of the physics engine and fills the fourth column with 0, 0, 0 and 1.
struct Vec3 { float x, y, z; };
struct Vec4 {
  float x, y, z, w;
  void set(const Vec3 &s, float fourth) {
    x = s.x;
    y = s.y;
    z = s.z;
    w = fourth;
  }
};
struct Transform { Vec3 a, b, c, d; };
struct Matrix { Vec4 a, b, c, d; };

// FUNCTION: 00609f40
void Matrix_CopyTransform(Matrix *out, const Transform &t) {
  out->a.set(t.a, 0.0f);
  out->b.set(t.b, 0.0f);
  out->c.set(t.c, 0.0f);
  out->d.set(t.d, 1.0f);
}

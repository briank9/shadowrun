// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Appends a corner pair (difference and both points) to the simplex.
// NAME: hkPenetration_AddVertex_00b376c0
struct Vec4 {
  float x, y, z, w;
  Vec4 &operator=(const Vec4 &v) {
    x = v.x;
    y = v.y;
    z = v.z;
    w = v.w;
    return *this;
  }
};
struct Transform {
  Vec4 a, b, c;
};
struct Pair {
  char pad[0x60];
  Vec4 *b, *c, *a;
  int *count;
  void PushTransform(const Transform &t);
};

// FUNCTION: 00b376c0
void Pair::PushTransform(const Transform &t) {
  int *n = count;
  a[*n] = t.a;
  b[*n] = t.b;
  c[*n] = t.c;
  ++*n;
}

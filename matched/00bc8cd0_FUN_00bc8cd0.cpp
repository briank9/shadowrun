// STATUS: copy of sister 004fc8b0, not yet MATCH
// Struct_CopyTwoVec3: copy two 3-float vectors into the object (x87 code); returns this.
// FLAGS: /O2 /Gy
struct Vec3 {
  float x, y, z;
};

struct Vec3Pair {
  Vec3 a;
  Vec3 b;
  Vec3Pair& CopyTwoVec3(const Vec3* p, const Vec3* q);
};

// FUNCTION: 00bc8cd0 ?CopyTwoVec3@Vec3Pair@@QAEAAU1@PBUVec3@@0@Z
Vec3Pair& Vec3Pair::CopyTwoVec3(const Vec3* p, const Vec3* q) {
  a.x = p->x;
  a.y = p->y;
  a.z = p->z;
  b.x = q->x;
  b.y = q->y;
  b.z = q->z;
  return *this;
}

// STATUS: MATCH (automatch: twin of 004fc8b0)
// FUN_00bc54b0: copy two 3-float vectors into the object (x87 code); returns this.
// FLAGS: /O2 /Gy
// DOES: [Core] Copies 12 bytes from the first argument to +0x00 of the object, copies 12 bytes from the second argument to +0x0c and returns the object.
// NAME: Obj_Init_00bc54b0
struct Vec3 {
  float x, y, z;
};

struct Vec3Pair {
  Vec3 a;
  Vec3 b;
  Vec3Pair& CopyTwoVec3(const Vec3* p, const Vec3* q);
};

// FUNCTION: 00bc54b0 ?CopyTwoVec3@Vec3Pair@@QAEAAU1@PBUVec3@@0@Z
Vec3Pair& Vec3Pair::CopyTwoVec3(const Vec3* p, const Vec3* q) {
  a.x = p->x;
  a.y = p->y;
  a.z = p->z;
  b.x = q->x;
  b.y = q->y;
  b.z = q->z;
  return *this;
}

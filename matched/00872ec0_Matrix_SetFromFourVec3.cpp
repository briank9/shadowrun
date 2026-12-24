// STATUS: MATCH (returns this)
// DOES: [Math] Builds a transformation from three axes and a position.
// NAME: Matrix_FromAxesAndPosition
struct Vec3 {
  float x, y, z;
};

struct Matrix {
  Vec3 rows[4];
  Matrix* SetFromFourVec3(const Vec3* a, const Vec3* b, const Vec3* c, const Vec3* d);
};

// FUNCTION: 00872ec0
Matrix* Matrix::SetFromFourVec3(const Vec3* a, const Vec3* b, const Vec3* c, const Vec3* d) {
  rows[0].x = a->x;
  rows[0].y = a->y;
  rows[0].z = a->z;
  rows[1].x = b->x;
  rows[1].y = b->y;
  rows[1].z = b->z;
  rows[2].x = c->x;
  rows[2].y = c->y;
  rows[2].z = c->z;
  rows[3].x = d->x;
  rows[3].y = d->y;
  rows[3].z = d->z;
  return this;
}

// STATUS: 6.8% the stores match in order, but the register picks differ (original keeps this in eax and loads src in ecx); plain, local-pointer and Vec3 struct forms tried
// FLAGS: /O2 /Gy
struct Vec3 {
  float x, y, z;
};

struct Matrix {
  Vec3 rows[4];
  void SetFromFourVec3(Vec3* a, Vec3* b, Vec3* c, Vec3* d);
};

// FUNCTION: 00872ec0
void Matrix::SetFromFourVec3(Vec3* a, Vec3* b, Vec3* c, Vec3* d) {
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
}

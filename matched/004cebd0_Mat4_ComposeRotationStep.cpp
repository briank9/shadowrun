// STATUS: MATCH
// DOES: [Math] Inverts a matrix of rotation and position.
// NAME: Matrix_InvertRigid_004cebd0
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

__declspec(align(16)) struct Mat43 {
  Vec3 r[3];
  Vec3 t;
  Mat43& InvertOrtho();
};

// FUNCTION: 004cebd0
Mat43& Mat43::InvertOrtho()
{
  Mat43 s(*this);
  r[0].x = s.r[0].x; r[0].y = s.r[1].x; r[0].z = s.r[2].x;
  r[1].x = s.r[0].y; r[1].y = s.r[1].y; r[1].z = s.r[2].y;
  r[2].x = s.r[0].z; r[2].y = s.r[1].z; r[2].z = s.r[2].z;
  float nx = -s.t.x;
  t.x = nx * s.r[0].x - s.t.y * s.r[0].y - s.t.z * s.r[0].z;
  t.y = nx * s.r[1].x - s.t.y * s.r[1].y - s.t.z * s.r[1].z;
  t.z = nx * s.r[2].x - s.t.y * s.r[2].y - s.t.z * s.r[2].z;
  return *this;
}

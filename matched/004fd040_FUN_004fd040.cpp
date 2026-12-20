// STATUS: 92.0% sub/mul scheduling of the 5th-6th terms differs (ry*t.y issued before subsd)
// Inverse-transform a point by a 3x3 rotation + translation (computed in double).
struct Vec3 { float x, y, z; };
struct Xform { Vec3 r[3]; Vec3 t; };

static inline float Row(const Vec3& r, const Vec3& p, const Vec3& t) {
  double s = (double)r.x * p.x; s += (double)r.y * p.y; s += (double)r.z * p.z;
  s -= (double)t.x * r.x; s -= (double)t.y * r.y; s -= (double)t.z * r.z; return (float)s;
}

// FUNCTION: 004fd040
Vec3* Xform_InvTransformPoint(Vec3* out, const Vec3* p, const Xform* m) {
  out->x = Row(m->r[0], *p, m->t);
  out->y = Row(m->r[1], *p, m->t);
  out->z = Row(m->r[2], *p, m->t);
  return out;
}

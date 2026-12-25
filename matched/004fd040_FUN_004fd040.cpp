// STATUS: MATCH
// NAME: Matrix4x3_InverseTransformPoint
// DOES: [Math] Moves a point back from the space of a matrix that turns and shifts into the space of its object.
// Inverse-transform a point by a 3x3 rotation + translation (computed in double).
// The loop form with named refs (t and *p outside the loop, row ref inside) decides the mulsd roles.
struct Vec3 { float x, y, z; };
struct Xform { Vec3 r[3]; Vec3 t; };

// FUNCTION: 004fd040
Vec3* Xform_InvTransformPoint(Vec3* out, const Vec3* p, const Xform* m) {
  const Vec3& t = m->t;
  const Vec3& v = *p;
  for (int i = 0; i < 3; i++) {
    const Vec3& r = m->r[i];
    double s = (double)r.x * v.x; s += (double)r.y * v.y; s += (double)r.z * v.z;
    s -= (double)t.x * r.x; s -= (double)t.y * r.y; s -= (double)t.z * r.z;
    (&out->x)[i] = (float)s;
  }
  return out;
}

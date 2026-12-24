// STATUS: MATCH
// DOES: [Math] Splits a matrix into place, rotation and scale for the physics engine.
// NAME: HavokTransform_FromMatrix
struct Mat34 { float m[9]; float t[3]; };
struct __declspec(align(16)) Quat {
  float x, y, z, w;
  void FromMatrix(const Mat34* m);
};
struct Vec4 {
  float x, y, z, w;
  void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct Xform {
  Vec4 pos;
  Vec4 rot;
  Vec4 scale;
};

// FUNCTION: 0060a9f0
void Xform_InitFromSource(Xform* out, const Mat34* m)
{
  float t[3];
  t[0] = m->t[0];
  t[1] = m->t[1];
  t[2] = m->t[2];
  Quat q;
  q.FromMatrix(m);
  out->pos.Set(t[0], t[1], t[2], 0.0f);
  out->rot.Set(q.x, q.y, q.z, q.w);
  out->scale.Set(1.0f, 1.0f, 1.0f, 0.0f);
}

// STATUS: MATCH
// NAME: Matrix4x4_TransformVec4
// DOES: [Math] Multiplies a vector of four floats by a 4x4 matrix.
// Row vector times 4x4 matrix: out = v * M (computed in double).
struct Vec4 { float x, y, z, w; };
struct Mat44 { float m[4][4]; };

// FUNCTION: 0053dd00
Vec4* Vec4_MulMat44(Vec4* out, const Vec4* v, const Mat44* M) {
  out->x = (float)((double)M->m[0][0] * v->x + (double)M->m[1][0] * v->y + (double)M->m[2][0] * v->z + (double)M->m[3][0] * v->w);
  out->y = (float)((double)M->m[0][1] * v->x + (double)M->m[1][1] * v->y + (double)M->m[2][1] * v->z + (double)M->m[3][1] * v->w);
  out->z = (float)((double)M->m[0][2] * v->x + (double)M->m[1][2] * v->y + (double)M->m[2][2] * v->z + (double)M->m[3][2] * v->w);
  out->w = (float)((double)M->m[0][3] * v->x + (double)M->m[1][3] * v->y + (double)M->m[2][3] * v->z + (double)M->m[3][3] * v->w);
  return out;
}

// STATUS: MATCH
// DOES: [Math] Corrects small errors of a rotation matrix by way of a quaternion.
// NAME: hkRotation_renormalize
struct Obj;
struct Buf { int v[3]; void MatToQuatNormalize(Obj* o); };
struct Obj { void QuatToMatrix(Buf* b); void ResetThenFlush(); };

// FUNCTION: 00b42880
void Obj::ResetThenFlush() {
  __declspec(align(16)) Buf b;
  b.MatToQuatNormalize(this);
  QuatToMatrix(&b);
}

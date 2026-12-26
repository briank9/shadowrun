// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Sets a rotation to none (0, 0, 0, 1).
// NAME: XuiQuaternion_SetIdentity
struct V4_00b88389 { float x; float y; float z; float w; };
// FUNCTION: 00b88389
void __stdcall SetUnitX_00b88389(V4_00b88389* v) {
  float t = 0.0f;
  v->z = t;
  v->y = t;
  v->x = t;
  v->w = 1.0f;
}

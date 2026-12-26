// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Exchanges rows and columns of a matrix in place.
// NAME: hkMatrix3_Transpose_00c1b7f0
struct M4 { float m[4][4]; };
// FUNCTION: 00c1b7f0
void FUN_00c1b7f0(M4* p) {
  float t;
  t = p->m[1][0]; p->m[1][0] = p->m[0][1]; p->m[0][1] = t;
  t = p->m[2][0]; p->m[2][0] = p->m[0][2]; p->m[0][2] = t;
  t = p->m[2][1]; p->m[2][1] = p->m[1][2]; p->m[1][2] = t;
}

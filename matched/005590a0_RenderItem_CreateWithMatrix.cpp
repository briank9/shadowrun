// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Lights] Notes a thing that throws a shadow, with its buffers and matrices.
// NAME: Elemental::Snapshot::AddShadowItem
// RenderItem_CreateWithMatrix (005590a0)
struct RenderItem {
  float m0[12];
  float m1[16];
  int p3;
  int p4;
  int p5;
  int p6;
  int p7;
  int p8;
  int p9;
  int p10;
};
extern "C" RenderItem* __cdecl f_558f50();
// FUNCTION: 005590a0 ?RenderItem_CreateWithMatrix@@YG_NPBM0HHHHHHHH@Z
bool __stdcall RenderItem_CreateWithMatrix(
    const float* p1, const float* p2, int p3, int p4,
    int p5, int p6, int p7, int p8, int p9, int p10) {
  if (p3 != 0 && p4 != 0) {
    RenderItem* r = f_558f50();
    if (r != 0) {
      r->p5 = p5;
      r->p6 = p6;
      r->p7 = p7;
      r->p8 = p8;
      r->p9 = p9;
      r->p3 = p3;
      r->p4 = p4;
      r->p10 = p10;
      r->m1[0] = p2[0];   r->m1[1] = p2[4];   r->m1[2] = p2[8];   r->m1[3] = p2[12];
      r->m1[4] = p2[1];   r->m1[5] = p2[5];   r->m1[6] = p2[9];   r->m1[7] = p2[13];
      r->m1[8] = p2[2];   r->m1[9] = p2[6];   r->m1[10] = p2[10]; r->m1[11] = p2[14];
      r->m1[12] = p2[3];  r->m1[13] = p2[7];  r->m1[14] = p2[11]; r->m1[15] = p2[15];
      r->m0[0] = p1[0];   r->m0[1] = p1[3];   r->m0[2] = p1[6];   r->m0[3] = p1[9];
      r->m0[4] = p1[1];   r->m0[5] = p1[4];   r->m0[6] = p1[7];   r->m0[7] = p1[10];
      r->m0[8] = p1[2];   r->m0[9] = p1[5];   r->m0[10] = p1[8];  r->m0[11] = p1[11];
      return true;
    }
  }
  return false;
}

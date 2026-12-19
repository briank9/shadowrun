// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
// hkConvexPieceShape::vf09 (00a718a0)
struct Vec4 { float x, y, z, w; };
struct hkConvexPieceShape {
  int pad[4];
  float m_10;
  int pad2;
  Vec4* m_18;
  int m_1c;
  void vf09(Vec4* out) {
    for (int i = 0; i < m_1c; ++i) {
      out[i].x = m_18[i].x;
      out[i].y = m_18[i].y;
      out[i].z = m_18[i].z;
      out[i].w = m_18[i].w;
      out[i].w = m_10;
    }
  }
};
// FUNCTION: 00a718a0 ?vf09@hkConvexPieceShape@@QAEXPAUVec4@@@Z
void fn(hkConvexPieceShape* o, Vec4* out) { o->vf09(out); }

// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Asks the child shape for its first corner point and moves it with the shape.
// NAME: hkConvexTranslateShape_getFirstVertex
// hkConvexTranslateShape::vf0A (00a68d40)
struct Vec4 { float x, y, z, w; };
struct Child {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0c();
  virtual void vf10();
  virtual void vf14();
  virtual void vf18();
  virtual void vf1c();
  virtual void vf20();
  virtual void vf24();
  virtual void vf28(Vec4* out);
};
struct hkConvexTranslateShape {
  int pad[6];
  Child* m_18;
  int pad2;
  Vec4 m_20;
  void vf0A(Vec4* out) {
    m_18->vf28(out);
    out->x += m_20.x;
    out->y += m_20.y;
    out->z += m_20.z;
    out->w += m_20.w;
  }
};
// FUNCTION: 00a68d40 ?vf0A@hkConvexTranslateShape@@QAEXPAUVec4@@@Z
void fn(hkConvexTranslateShape* o, Vec4* out) { o->vf0A(out); }

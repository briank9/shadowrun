// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Asks the child shape for a point, probably its middle, and moves it with the shape.
// NAME: hkConvexTranslateShape_getCentre
// hkConvexTranslateShape::vf0E (00a68d00)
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
  virtual void vf28();
  virtual void vf2c();
  virtual void vf30();
  virtual void vf34();
  virtual void vf38(Vec4* out);
};
struct hkConvexTranslateShape {
  int pad[6];
  Child* m_18;
  int pad2;
  Vec4 m_20;
  void vf0E(Vec4* out) {
    m_18->vf38(out);
    out->x += m_20.x;
    out->y += m_20.y;
    out->z += m_20.z;
    out->w += m_20.w;
  }
};
// FUNCTION: 00a68d00 ?vf0E@hkConvexTranslateShape@@QAEXPAUVec4@@@Z
void fn(hkConvexTranslateShape* o, Vec4* out) { o->vf0E(out); }

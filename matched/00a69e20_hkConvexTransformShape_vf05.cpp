// STATUS: MATCH
// DOES: [Physics] Probably: works out how much memory the moved and turned shape and its child need on another processor, and notes where the child will be; -1 if it does not fit.
// NAME: hkConvexTransformShape_calcSizeForPs3Cell
// hkConvexTransformShape::vf05 (00a69e20)
struct Child {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0c();
  virtual void vf10();
  virtual int vf14(void* buf);
};
struct hkConvexTransformShape {
  int pad[6];
  Child* m_18;
  Child* m_1c;
  char pad2[0x40];
  char m_60[0x60];
  int vf05(char* buf) {
    int k = m_18->vf14(buf - 0x60);
    if (k >= 0 && k <= (int)(buf - 0x60)) {
      Child* p = (Child*)m_60;
      if (m_18 == p) {
        m_1c = 0;
        return k + 0x60;
      }
      m_1c = (Child*)k;
      return 0x60;
    }
    return -1;
  }
};
// FUNCTION: 00a69e20 ?vf05@hkConvexTransformShape@@QAEHPAD@Z
int fn(hkConvexTransformShape* o, char* buf) { return o->vf05(buf); }

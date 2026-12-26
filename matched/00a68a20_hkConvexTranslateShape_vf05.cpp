// STATUS: MATCH
// DOES: [Physics] Probably: works out how much memory the moved shape and its child need on another processor, and notes where the child will be; -1 if it does not fit.
// NAME: hkConvexTranslateShape_calcSizeForPs3Cell
// hkConvexTranslateShape::vf05 (00a68a20)
struct Child {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0c();
  virtual void vf10();
  virtual int vf14(void* buf);
};
struct hkConvexTranslateShape {
  int pad[6];
  Child* m_18;
  Child* m_1c;
  char pad2[0x10];
  char m_30[0x30];
  int vf05(char* buf) {
    int k = m_18->vf14(buf - 0x30);
    if (k >= 0 && k <= (int)(buf - 0x30)) {
      Child* p = (Child*)m_30;
      if (m_18 == p) {
        m_1c = 0;
        return k + 0x30;
      }
      m_1c = (Child*)k;
      return 0x30;
    }
    return -1;
  }
};
// FUNCTION: 00a68a20 ?vf05@hkConvexTranslateShape@@QAEHPAD@Z
int fn(hkConvexTranslateShape* o, char* buf) { return o->vf05(buf); }

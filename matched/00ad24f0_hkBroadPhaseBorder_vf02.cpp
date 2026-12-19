// STATUS: PARTIAL
// hkBroadPhaseBorder::vf02 (00ad24f0)
struct Child {
  void f_aa48d0(void** pp, void* p);
};
struct Arg {
  void f_ab2c00(int a, int b, int c);
};
struct hkBroadPhaseBorder {
  int pad[4];
  Child* m_10;
  int pad2[6];
  unsigned int m_2c;
  void vf02(Arg* a) {
    switch (m_2c) {
    case 0:
    case 1:
      a->f_ab2c00(7, 1, 0);
      break;
    case 2:
      m_10->f_aa48d0((void**)&a, a);
      break;
    }
  }
};
// FUNCTION: 00ad24f0 ?vf02@hkBroadPhaseBorder@@QAEXPAUArg@@@Z
void fn(hkBroadPhaseBorder* o, Arg* a) { o->vf02(a); }

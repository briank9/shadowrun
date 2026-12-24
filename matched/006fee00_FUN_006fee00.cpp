// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Lights] Returns the picture that a projector light throws, or a substitute texture when there is none.
// NAME: Light_GetProjectedTexture
struct Sub {
  int Check();
};
struct Item {
  char pad0[0x150];
  int f150;
  char pad154[0x264 - 0x154];
  int f264;
  char pad268[0x4b0 - 0x268];
  Sub m_4b0;
};
struct Mgr {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual int v5(int x);
};
struct OtherSub {
  void Trigger();
};
struct Other {
  char pad[0x28];
  OtherSub m_28;
};
extern Mgr* g_mgr;
extern Other* g_other;
// FUNCTION: 006fee00
void __stdcall Handle(Item* p) {
  if (p->f150 != 4 || (!(p->f264 && g_mgr->v5(p->f264)) && !p->m_4b0.Check())) {
    g_other->m_28.Trigger();
  }
}

// STATUS: MATCH (real size 345; table rows 0053109a merged in)
// DOES: [Rendering] Takes all textures, buffers and shaders off the graphics card.
// NAME: DirectX::Rasterizer::ReleaseBindings

extern int DAT_01279748;
extern int DAT_0127974c;
extern int DAT_01279750;
void __cdecl FPStateSaver_Release_537270(int obj);
void __cdecl FPStateSaver_Release_537190(int obj);

extern float g_12796f0[16];   // 0x12796f0
extern int DAT_01279734;
extern int DAT_01279738;
extern int DAT_0127973c;
extern int DAT_012796a8;
extern float g_12797e0[16];   // 0x12797e0

inline void ResetFPStateSaver() {
  if (DAT_01279748 != 0) {
    FPStateSaver_Release_537270(DAT_01279748);
    FPStateSaver_Release_537190(DAT_01279748);
  }
  DAT_01279748 = 0;
  DAT_0127974c = 0;
  DAT_01279750 = 0;
}

struct Device {
  virtual void __stdcall s00(); virtual void __stdcall s01(); virtual void __stdcall s02(); virtual void __stdcall s03();
  virtual void __stdcall s04(); virtual void __stdcall s05(); virtual void __stdcall s06(); virtual void __stdcall s07();
  virtual void __stdcall s08(); virtual void __stdcall s09(); virtual void __stdcall s10(); virtual void __stdcall s11();
  virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14(); virtual void __stdcall s15();
  virtual void __stdcall s16(); virtual void __stdcall s17(); virtual void __stdcall s18(); virtual void __stdcall s19();
  virtual void __stdcall s20(); virtual void __stdcall s21(); virtual void __stdcall s22(); virtual void __stdcall s23();
  virtual void __stdcall s24(); virtual void __stdcall s25(); virtual void __stdcall s26(); virtual void __stdcall s27();
  virtual void __stdcall s28(); virtual void __stdcall s29(); virtual void __stdcall s30(); virtual void __stdcall s31();
  virtual void __stdcall s32(); virtual void __stdcall s33(); virtual void __stdcall s34(); virtual void __stdcall s35();
  virtual void __stdcall s36(); virtual void __stdcall s37(); virtual void __stdcall s38(); virtual void __stdcall s39();
  virtual void __stdcall s40(); virtual void __stdcall s41(); virtual void __stdcall s42(); virtual void __stdcall s43();
  virtual void __stdcall s44(); virtual void __stdcall s45(); virtual void __stdcall s46(); virtual void __stdcall s47();
  virtual void __stdcall s48(); virtual void __stdcall s49(); virtual void __stdcall s50(); virtual void __stdcall s51();
  virtual void __stdcall s52(); virtual void __stdcall s53(); virtual void __stdcall s54(); virtual void __stdcall s55();
  virtual void __stdcall s56(); virtual void __stdcall s57(); virtual void __stdcall s58(); virtual void __stdcall s59();
  virtual void __stdcall s60(); virtual void __stdcall s61(); virtual void __stdcall s62(); virtual void __stdcall s63();
  virtual void __stdcall s64();
  virtual int __stdcall SetTexture(unsigned stage, void* tex);                       // 0x104
  virtual void __stdcall s66(); virtual void __stdcall s67(); virtual void __stdcall s68(); virtual void __stdcall s69();
  virtual void __stdcall s70(); virtual void __stdcall s71(); virtual void __stdcall s72(); virtual void __stdcall s73();
  virtual void __stdcall s74(); virtual void __stdcall s75(); virtual void __stdcall s76(); virtual void __stdcall s77();
  virtual void __stdcall s78(); virtual void __stdcall s79(); virtual void __stdcall s80(); virtual void __stdcall s81();
  virtual void __stdcall s82(); virtual void __stdcall s83(); virtual void __stdcall s84(); virtual void __stdcall s85();
  virtual void __stdcall s86();
  virtual int __stdcall SetVertexDeclaration(void* d);                               // 0x15c
  virtual void __stdcall s88(); virtual void __stdcall s89(); virtual void __stdcall s90(); virtual void __stdcall s91();
  virtual int __stdcall SetVertexShader(void* s);                                    // 0x170
  virtual void __stdcall s93(); virtual void __stdcall s94(); virtual void __stdcall s95(); virtual void __stdcall s96();
  virtual void __stdcall s97(); virtual void __stdcall s98(); virtual void __stdcall s99();
  virtual int __stdcall SetStreamSource(unsigned n, void* vb, unsigned off, unsigned stride);   // 0x190
  virtual void __stdcall s101(); virtual void __stdcall s102(); virtual void __stdcall s103();
  virtual int __stdcall SetIndices(void* ib);                                        // 0x1a0
  virtual void __stdcall s105(); virtual void __stdcall s106();
  virtual int __stdcall SetPixelShader(void* s);                                     // 0x1ac
};

namespace DirectX {
struct Rasterizer {
  void* vt;
  Device* dev;
  void vf09();
};
}

// FUNCTION: 00531090 ?vf09@Rasterizer@DirectX@@QAEXXZ
void DirectX::Rasterizer::vf09() {
  ResetFPStateSaver();
  if (dev != 0) {
    int i;
    for (i = 0; i < 16; i++) dev->SetStreamSource(i, 0, 0, 0);
    dev->SetIndices(0);
    for (i = 0; i < 16; i++) dev->SetTexture(i, 0);
    dev->SetPixelShader(0);
    dev->SetVertexShader(0);
    dev->SetVertexDeclaration(0);
  }
  int k;
  for (k = 0; k < 16; k++) g_12796f0[k] = 0.0f;
  DAT_01279734 = 0;
  DAT_01279738 = 0;
  DAT_0127973c = 0;
  DAT_012796a8 = 0;
  for (k = 0; k < 16; k++) g_12797e0[k] = 0.0f;
}

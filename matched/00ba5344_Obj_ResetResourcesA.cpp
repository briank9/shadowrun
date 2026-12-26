// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Lets go of the texture of a texture brush and gives it back to the texture cache.
// NAME: XuiTextureBrush_FreeResources
struct IFace {
  virtual void __stdcall vf0();
  virtual void __stdcall vf1();
  virtual void __stdcall vf2();
};
extern "C" void __stdcall Mem_ReleaseBlock(void* p, int flag);

struct Res {
  char p0[0x0c];
  void* f0c;
  IFace* f10;
  char p1[0x40];
  int f54;
  int f58;
  void ResetResourcesA();
};

// FUNCTION: 00ba5344
void Res::ResetResourcesA() {
  if (f10 != 0)
    f10->vf2();
  void* t = f0c;
  f10 = 0;
  if (t != 0) {
    Mem_ReleaseBlock(t, 1);
    f0c = 0;
  }
  f54 = 0;
  f58 = 0;
}

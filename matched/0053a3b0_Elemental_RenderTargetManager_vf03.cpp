// STATUS: MATCH
// NAME: Elemental::RenderTargetManager::ChooseTarget
// DOES: [Rendering] Chooses the render target to draw to; passes on to virtual function 4 with zero for the other arguments.
// Elemental::RenderTargetManager::vf03: virtual slot 4 (+0x10) called with (arg, 0, 0).
struct RenderTargetManager {
  virtual void vslot0();
  virtual void vslot1();
  virtual void vslot2();
  virtual void vslot3();
  virtual void vslot4(int a, int b, int c);
  void vf03(int a);
};

// FUNCTION: 0053a3b0
void RenderTargetManager::vf03(int a) {
  vslot4(a, 0, 0);
}

// STATUS: MATCH
// DOES: [Rendering] Creates a texture for depth values that can be drawn into.
// NAME: Elemental::RenderTargetManager::CreateDepthTexture
// Elemental::RenderTargetManager::vf0A: create a DX texture render target (w, h, fmt), wrap it in a Texture.
int __cdecl AssertFail(const char* msg);                // 0x4811e0
extern const char s_badSize[];                          // 0xf28048

struct DXTexture {
  static void* operator new(unsigned int size);         // 0x53a480
  static void operator delete(void* p);
  DXTexture();                                          // 0xbcb780
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual int Create(unsigned w, unsigned h, int a, int b, int c, int fmt, int d);
  int pad_4;
};

struct Texture {
  void SetSurface(DXTexture* t);                        // 0x545780
};
Texture* Texture_Create(int tag);                       // 0x568e60

namespace Elemental {
struct RenderTargetManager {
  virtual Texture* vf0A(unsigned w, unsigned h, int fmt);
};

// FUNCTION: 0053a7e0
Texture* RenderTargetManager::vf0A(unsigned w, unsigned h, int fmt) {
  DXTexture* rt;
  if (w > 0 && h > 0) {
    rt = new DXTexture;
    rt->Create(w, h, 1, 1, 2, fmt, 0);
  } else {
    if (AssertFail(s_badSize)) __debugbreak();
    rt = 0;
  }
  Texture* t = Texture_Create(4);
  t->SetSurface(rt);
  return t;
}
}

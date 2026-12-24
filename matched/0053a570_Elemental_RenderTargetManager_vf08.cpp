// STATUS: MATCH
// DOES: [Rendering] Creates an empty texture with width, height and depth.
// NAME: Elemental::RenderTargetManager::CreateTexture
int Stub_ReturnZero(const wchar_t* msg);               // 0x4811e0
void* Texture_Alloc(unsigned size);                    // 0x568e60

namespace DirectX {
struct DXTexture {
  static void* operator new(unsigned size);            // 0x53a480
  static void operator delete(void* p);
  DXTexture();                                         // 0xbcb780
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Create(unsigned w, unsigned h, unsigned d, int levels, int a, int b, int c);
  int pad_4;
};
}

namespace Elemental {
struct Texture {
  void CacheSurfaceInfo(DirectX::DXTexture* t);        // 0x545780
};
struct RenderTargetManager {
  Texture* vf08(unsigned w, unsigned h, unsigned d, int fmt, int usage);
};
}

// FUNCTION: 0053a570
Elemental::Texture* Elemental::RenderTargetManager::vf08(unsigned w, unsigned h, unsigned d, int fmt, int usage) {
  DirectX::DXTexture* t;
  if (w <= 0 || h <= 0 || d <= 0) {
    if (Stub_ReturnZero(L"Why create a 0-size texture?")) __debugbreak();
    t = 0;
  } else {
    t = new DirectX::DXTexture;
    t->Create(w, h, d, 1, usage, fmt, 0);
  }
  Texture* r = (Texture*)Texture_Alloc(4);
  r->CacheSurfaceInfo(t);
  return r;
}

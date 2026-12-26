// STATUS: MATCH
// DOES: [Rendering] Reads all levels of the six sides of a cube texture from a stream, by way of a system-memory copy when needed.
// NAME: DXCubeTexture_Load
// DXCubeTexture: load all levels of all 6 faces from a stream into the wrapped IDirect3DCubeTexture9
// (via a temporary staging texture + UpdateTexture when the texture is not directly lockable).
struct D3DSURFACE_DESC { int Format, Type, Usage, Pool, MultiSampleType, MultiSampleQuality; unsigned Width, Height; };
struct D3DLOCKED_RECT { int Pitch; void* pBits; };
struct RECT;
struct IDirect3DCubeTexture9 {
  virtual long __stdcall QueryInterface(void*, void**);
  virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release();
  virtual long __stdcall GetDevice(void**);
  virtual long __stdcall SetPrivateData(void*, const void*, unsigned long, unsigned long);
  virtual long __stdcall GetPrivateData(void*, void*, unsigned long*);
  virtual long __stdcall FreePrivateData(void*);
  virtual unsigned long __stdcall SetPriority(unsigned long);
  virtual unsigned long __stdcall GetPriority();
  virtual void __stdcall PreLoad();
  virtual int __stdcall GetType();
  virtual unsigned long __stdcall SetLOD(unsigned long);
  virtual unsigned long __stdcall GetLOD();
  virtual unsigned long __stdcall GetLevelCount();
  virtual long __stdcall SetAutoGenFilterType(int);
  virtual int __stdcall GetAutoGenFilterType();
  virtual void __stdcall GenerateMipSubLevels();
  virtual long __stdcall GetLevelDesc(unsigned Level, D3DSURFACE_DESC* pDesc);
  virtual long __stdcall GetCubeMapSurface(int Face, unsigned Level, void** ppSurface);
  virtual long __stdcall LockRect(int Face, unsigned Level, D3DLOCKED_RECT* pLockedRect, const RECT* pRect, unsigned long Flags);
  virtual long __stdcall UnlockRect(int Face, unsigned Level);
};
#define V(n) virtual void __stdcall d##n();
struct IDirect3DDevice9 {
  V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15)
  V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30)
  virtual long __stdcall UpdateTexture(IDirect3DCubeTexture9* src, IDirect3DCubeTexture9* dst);
};
#define W(n) virtual void w##n();
struct TexFactory {
  W(0) W(1) W(2) W(3) W(4) W(5) W(6) W(7) W(8) W(9) W(10) W(11) W(12) W(13) W(14) W(15)
  W(16) W(17) W(18) W(19) W(20) W(21) W(22) W(23) W(24) W(25) W(26) W(27) W(28) W(29) W(30) W(31)
  W(32) W(33) W(34) W(35) W(36) W(37) W(38) W(39) W(40) W(41) W(42) W(43) W(44) W(45) W(46) W(47)
  W(48) W(49) W(50) W(51) W(52) W(53) W(54) W(55)
  virtual int CreateCubeTexture(int a, int b, int c, int d, int pool, IDirect3DCubeTexture9** out);
  virtual void ReleaseTexture(IDirect3DCubeTexture9* t);
  IDirect3DDevice9* device;
};
extern TexFactory* g_render;   // 0x127967c
struct Stream;
void Stream_ReadLevelData(Stream* s, const D3DSURFACE_DESC* d, const D3DLOCKED_RECT* t);  // 0xbccba0

struct DXCubeTexture {
  void* vtbl;
  IDirect3DCubeTexture9* m_tex;
  void Load(Stream* s, int a, int u1, int u2, int b, int c, int d, int pool);
};

// FUNCTION: 00bcc640
void DXCubeTexture::Load(Stream* s, int a, int u1, int u2, int b, int c, int d, int pool) {
  IDirect3DCubeTexture9** pt = &m_tex;
  if (g_render->CreateCubeTexture(a, b, c, d, pool, pt) == 1) return;
  IDirect3DCubeTexture9* tex;
  if (pool == 0) {
    g_render->CreateCubeTexture(a, b, c, d, 2, &tex);
  } else {
    tex = *pt;
  }
  unsigned n = tex->GetLevelCount();
  for (unsigned i = 0; i < n; ++i) {
    __declspec(align(8)) D3DSURFACE_DESC desc;
    tex->GetLevelDesc(i, &desc);
    for (int f = 0; f < 6; ++f) {
      D3DLOCKED_RECT lr;
      tex->LockRect(f, i, &lr, 0, 0);
      Stream_ReadLevelData(s, &desc, &lr);
      tex->UnlockRect(f, i);
    }
  }
  if (pool == 0) {
    g_render->device->UpdateTexture(tex, *pt);
    g_render->ReleaseTexture(tex);
  }
}

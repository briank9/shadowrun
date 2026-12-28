// STATUS: MATCH
// DOES: [Rendering] Fills the four channels of a texture, each from a matching channel of an image file or with a constant fill byte.
// DXTexture: fill each of the 4 channels of the locked texture either from the matching channel of an image file
// (name per channel, channel letter b/g/r/a picks the source byte) or with a constant fill byte.
struct D3DLOCKED_RECT { int Pitch; void* pBits; };
struct RECT;
struct IDirect3DTexture9 {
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
  virtual long __stdcall GetLevelDesc(unsigned Level, void* pDesc);
  virtual long __stdcall GetSurfaceLevel(unsigned Level, void** pp);
  virtual long __stdcall LockRect(unsigned Level, D3DLOCKED_RECT* pLockedRect, const RECT* pRect, unsigned long Flags);
  virtual long __stdcall UnlockRect(unsigned Level);
};
#define W(n) virtual void w##n();
struct TexFactory {
  W(0) W(1) W(2) W(3) W(4) W(5) W(6) W(7) W(8) W(9) W(10) W(11) W(12) W(13) W(14) W(15)
  W(16) W(17) W(18) W(19) W(20) W(21) W(22) W(23) W(24) W(25) W(26) W(27) W(28) W(29) W(30) W(31)
  W(32) W(33) W(34) W(35) W(36) W(37) W(38) W(39) W(40) W(41) W(42) W(43) W(44) W(45) W(46) W(47)
  W(48) W(49) W(50) W(51) W(52) W(53)
  virtual void ReleaseTexture(IDirect3DTexture9* t);
};
extern TexFactory* g_render;   // 0x127967c

struct WS {
  const char* s;
  bool IsBlankWs();            // 0x466df0
};
struct ImageInfo { unsigned Width, Height, Depth, MipLevels; int Format, ResourceType, ImageFileFormat; };  // D3DXIMAGE_INFO
IDirect3DTexture9* Image_LoadTexture(const char* name, ImageInfo* info);   // 0xbd2840

inline IDirect3DTexture9* Open(const char* n, ImageInfo* i, D3DLOCKED_RECT* r) { IDirect3DTexture9* t = Image_LoadTexture(n, i); t->LockRect(0, r, 0, 0x10); return t; }
struct DXTexture {
  void* vtbl;
  IDirect3DTexture9* m_tex;
  int Width();    // 0xbcc980
  int Height();   // 0xbcc9b0
  void FillChannels(int unused, WS* names, const char* channels, const char* fill);
};

// FUNCTION: 00bcc1d0
void DXTexture::FillChannels(int unused, WS* names, const char* channels, const char* fill) {
  D3DLOCKED_RECT dst;
  IDirect3DTexture9* tex;
  ImageInfo info;
  D3DLOCKED_RECT src;
  m_tex->LockRect(0, &dst, 0, 0);
  for (int i = 0; i < 4; i++) {
    if (!names[i].IsBlankWs()) {
      int ch = 0;
      const char& c = channels[i];
      if (c == 'b') ch = 0;
      else if (c == 'g') ch = 1;
      else if (c == 'r') ch = 2;
      else if (c == 'a') ch = 3;
      tex = Open(names[i].s, &info, &src);
      for (unsigned y = 0; y < info.Height; y++) {
        unsigned char* s = (unsigned char*)src.pBits + src.Pitch * y + ch;
        unsigned char* d = (unsigned char*)dst.pBits + dst.Pitch * y + i;
        for (unsigned x = 0; x < info.Width; x++) {
          *d = *s;
          d += 4;
          s += 4;
        }
      }
      tex->UnlockRect(0);
      g_render->ReleaseTexture(tex);
    } else {
      for (int y = 0; y < Height(); y++) {
        char* d = (char*)dst.pBits + dst.Pitch * y + i;
        for (int x = 0; x < Width(); x++) {
          *d = fill[i];
          d += 4;
        }
      }
    }
  }
  m_tex->UnlockRect(0);
}

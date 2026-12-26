// STATUS: MATCH
// DOES: [Debug] Test output: writes every level of a texture to a TGA file.
// Texture_SaveFramesToTga: debug dump of every mip level of a texture to <name>_<level>.tga.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct String {
  char* p;
  String() : p(0) {}
  String(const String& o) : p(o.p) { if (p != 0) InterlockedIncrement(Rc()); }
  long* Rc() const { return (long*)(p - 4); }
  ~String() {
    if (p != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(Rc(), DAT_011e86d8);
  }
  __declspec(noalias) void Format(const char* fmt, ...);                 // 0x4123b0
  String& StripFileExtension();                                         // 0x469160
};

struct IDirect3DSurface9 {
  virtual long __stdcall QueryInterface(void*, void**);
  virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release();
};
struct IDirect3DTexture9 {
  virtual long __stdcall QueryInterface(void*, void**);
  virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release();
  virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5();
  virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8();
  virtual void __stdcall s9(); virtual void __stdcall sa(); virtual void __stdcall sb();
  virtual void __stdcall sc();
  virtual unsigned long __stdcall GetLevelCount();   // 0x34
  virtual void __stdcall se(); virtual void __stdcall sf(); virtual void __stdcall s10();
  virtual void __stdcall s11();
  virtual long __stdcall GetSurfaceLevel(unsigned level, IDirect3DSurface9** s);   // 0x48
};

extern "C" long __stdcall D3DXSaveSurfaceToFileA(const char* file, int fmt, IDirect3DSurface9* s,
                                                 const void* pal, const void* rect);

// FUNCTION: 00bd2630
void Texture_SaveFramesToTga(IDirect3DTexture9* tex, const String& name) {
  int levels = tex->GetLevelCount();
  String base(name);
  base.StripFileExtension();
  for (int level = 0; level < levels; level++) {
    String file;
    file.Format("%s_%d.tga", base.p, level);
    IDirect3DSurface9* surf;
    tex->GetSurfaceLevel(level, &surf);
    D3DXSaveSurfaceToFileA(file.p, 2, surf, 0, 0);
    surf->Release();
  }
}

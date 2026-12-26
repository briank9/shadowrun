// STATUS: MATCH
// DOES: [Debug] Test output: writes the sides of every level of a cube texture to TGA files in C:\.
// Gfx_DumpCubeFacesToTga: debug dump of every cube face of every mip level to c:\debug_<level>_d.tga.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct String {
  char* p;
  String() : p(0) {}
  long* Rc() const { return (long*)(p - 4); }
  ~String() {
    if (p != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(Rc(), DAT_011e86d8);
  }
  __declspec(noalias) void Format(const char* fmt, ...);                 // 0x4123b0
};

struct IDirect3DSurface9 {
  virtual long __stdcall QueryInterface(void*, void**);
  virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release();
};
struct IDirect3DCubeTexture9 {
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
  virtual long __stdcall GetCubeMapSurface(int face, unsigned level, IDirect3DSurface9** s);   // 0x48
};

extern "C" long __stdcall D3DXSaveSurfaceToFileA(const char* file, int fmt, IDirect3DSurface9* s,
                                                 const void* pal, const void* rect);

// FUNCTION: 00bd2750
void Gfx_DumpCubeFacesToTga_00bd2750(IDirect3DCubeTexture9* tex) {
  int levels = tex->GetLevelCount();
  for (int level = 0; level < levels; level++) {
    for (int face = 0; face < 6; face++) {
      String name;
      name.Format("c:\\debug_%d_d.tga", level, face);
      IDirect3DSurface9* surf;
      tex->GetCubeMapSurface(face, level, &surf);
      D3DXSaveSurfaceToFileA(name.p, 2, surf, 0, 0);
      surf->Release();
    }
  }
}

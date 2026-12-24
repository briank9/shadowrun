// STATUS: MATCH
// DOES: [Rendering] Creates a picture that can be drawn into.
// NAME: PC::RasterizerPC9::CreateRenderTarget
struct Direct3D {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a();
  virtual long __stdcall CheckDeviceMultiSampleType(unsigned, int, int, int, int, unsigned*);
};
extern Direct3D* g_d3d;
struct Device {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual long __stdcall CreateRenderTarget(unsigned, unsigned, int, int, unsigned, int, void**, void**);
};
struct Renderer {
  void* vtable;
  Device* device;
  char pad[0x4c];
  int windowed;
  long CreateRenderTarget(unsigned, unsigned, int, int, void**, void**);
};

// FUNCTION: 006787b0
long Renderer::CreateRenderTarget(unsigned width, unsigned height, int format,
                                  int samples, void** surface, void** shared) {
  unsigned quality = 0;
  if (samples) {
    if (g_d3d->CheckDeviceMultiSampleType(0, 1, format, windowed, samples, &quality))
      samples = 0;
    else
      quality = 1;
  }
  return device->CreateRenderTarget(width, height, format, samples, 0, 0, surface, shared);
}

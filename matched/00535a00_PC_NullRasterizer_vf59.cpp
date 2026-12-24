// STATUS: MATCH
// DOES: [Rendering] Chooses the picture and the depth picture that are drawn into from now on.
// NAME: DirectX::Rasterizer::SetRenderTarget
// FILLER: no-code knob: PRI only puts a barrier behind a test; it makes no code of its own and only settles the registers.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Surface;
struct Device {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24();
  virtual long __stdcall SetRenderTarget(unsigned index, Surface* target);
  virtual void v26();
  virtual long __stdcall SetDepthStencilSurface(Surface* depth);
};
extern Surface* g_target;
extern Surface* g_depth;

namespace PC {
struct NullRasterizer {
  void* vtable;
  Device* device;
  void vf59(Surface* target, Surface* depth, unsigned index, unsigned unused);
};

// FUNCTION: 00535a00
void NullRasterizer::vf59(Surface* target, Surface* depth, unsigned index, unsigned unused) {
  if (device->SetRenderTarget(index, target) >= 0 && index == 0) g_target = target; if (index == 0) { Device* v = device; PRI(v) Surface* d = depth; PRI(d) if (v->SetDepthStencilSurface(d) >= 0) g_depth = d; } // FILLER: see the header
}
}

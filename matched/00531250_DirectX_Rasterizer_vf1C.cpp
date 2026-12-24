// STATUS: MATCH
// DOES: [Rendering] Clears the picture, the depth values or the stencil values, for the whole target or for a part of it.
// NAME: DirectX::Rasterizer::Clear
struct Device { void** vt; };
typedef long (__stdcall* SetRS_t)(Device*, int, unsigned long);
typedef long (__stdcall* Clear_t)(Device*, unsigned long, const void*, unsigned long, unsigned long, float, unsigned long);
extern const float g_one;

struct Rast {
  char pad_0[4];
  Device* dev;
  void vf1C(const unsigned long* color, const float* z, const unsigned long* stencil, const void* rects, unsigned long count);
};

// FUNCTION: 00531250
void Rast::vf1C(const unsigned long* color, const float* z, const unsigned long* stencil, const void* rects, unsigned long count)
{
  unsigned long defColor = 0;
  float defZ = g_one;
  unsigned long defStencil = 0;
  unsigned long flags = 0;
  if (color) flags = 1; else color = &defColor;
  if (z) flags |= 2; else z = &defZ;
  if (stencil) flags |= 4; else stencil = &defStencil;
  ((SetRS_t)dev->vt[0xe4 / 4])(dev, 0xae, 0);
  ((Clear_t)dev->vt[0xac / 4])(dev, count, rects, flags, *color, *z, *stencil);
}

// STATUS: MATCH
// NAME: DirectX::Rasterizer::Present
// DOES: [Rendering] Shows the finished picture on the screen (Direct3D Present).
typedef void (__stdcall* FnQ)(void*, int, int, int, int);

struct Raster {
  char pad_0[4];
  void* field_4;
  void vf1D(int a);
};

// FUNCTION: 00531ff0
void Raster::vf1D(int a) {
  void** vt = *(void***)field_4;
  ((FnQ)vt[0x44 / 4])(field_4, 0, 0, 0, 0);
}

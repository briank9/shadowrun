// STATUS: MATCH
// NAME: DirectX::Rasterizer::SetScissorRect
// DOES: [Rendering] Sets the rectangle drawing is limited to (Direct3D SetScissorRect).
typedef int (__stdcall* FnP)(void*, int);

struct Raster {
  char pad_0[4];
  void* field_4;
  int vf52(int a);
};

// FUNCTION: 005313e0
int Raster::vf52(int a) {
  void** vt = *(void***)field_4;
  return ((FnP)vt[0x12c / 4])(field_4, a);
}

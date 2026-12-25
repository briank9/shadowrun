// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// NAME: DirectX::Rasterizer::CreateIndexBuffer
// DOES: [Rendering] Creates an index buffer on the graphics card (Direct3D CreateIndexBuffer).
typedef void (__stdcall *VFn)(void* self, int a, int b, int c, int d, int e, int f);
namespace DirectX {
struct Rasterizer {
  char pad0[4];
  void* field_04;
  void vf22(int a, int b, int c, int d, int e);
};
}

// FUNCTION: 00531490
void DirectX::Rasterizer::vf22(int a, int b, int c, int d, int e) {
  void* obj = field_04;
  VFn fn = (VFn)((*(void***)obj)[27]);
  fn(obj, a, b, c, d, e, 0);
}

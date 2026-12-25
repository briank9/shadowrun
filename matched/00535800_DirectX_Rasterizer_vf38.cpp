// STATUS: MATCH
// NAME: DirectX::Rasterizer::CreateCubeTexture
// DOES: [Rendering] Creates a cube texture on the graphics card (Direct3D CreateCubeTexture).
// DirectX::Rasterizer::vf38: forward six args plus a trailing 0 to the object at +4 through vtable slot 25 (__stdcall, this as first arg).
namespace DirectX {
struct Rasterizer {
  int pad_0;
  void* field_04;                                      // +4
  void vf38(int p2, int p3, int p4, int p5, int p6, int p7);
};
}

// FUNCTION: 00535800 ?vf38@Rasterizer@DirectX@@QAEXHHHHHH@Z
void DirectX::Rasterizer::vf38(int p2, int p3, int p4, int p5, int p6, int p7) {
  typedef void (__stdcall *Slot25)(void* self, int a, int b, int c, int d, int e, int f, int g);
  void* o = field_04;
  ((Slot25)(*(void***)o)[25])(o, p2, p3, p4, p5, p6, p7, 0);
}

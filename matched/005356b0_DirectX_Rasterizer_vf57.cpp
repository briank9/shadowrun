// STATUS: MATCH
// NAME: DirectX::Rasterizer::GetDepthStencilSurface
// DOES: [Rendering] Returns the depth surface in use (Direct3D GetDepthStencilSurface), or null while the global value at 0x10f2ae4 is zero.
// DirectX::Rasterizer::vf57: when the global flag is 0 store 0 into *p and return 0; otherwise forward p to the
// object at +4 through its vtable slot 40 (a __stdcall method, this pushed as the first argument).
extern int g_rasterFlag;                               // DAT_010f2ae4

namespace DirectX {
struct Rasterizer {
  int pad_0;
  void* field_04;                                      // +4
  int vf57(int* p);
};
}

// FUNCTION: 005356b0 ?vf57@Rasterizer@DirectX@@QAEHPAH@Z
int DirectX::Rasterizer::vf57(int* p) {
  if (g_rasterFlag == 0) {
    *p = 0;
    return 0;
  }
  typedef int (__stdcall *Slot40)(void* self, int* arg);
  void* o = field_04;
  return ((Slot40)(*(void***)o)[40])(o, p);
}

// STATUS: MATCH
// DOES: [Rendering] Sets the first four values of the record behind the global pointer 0x1279740 to -1; virtual function 10 of DirectX::Rasterizer.
// DirectX::Rasterizer::vf0A: set the first four dwords of the buffer behind the global holder to -1 (holder reloaded each store).
struct Holder {
  int* p;
};
extern Holder* g_holder;                               // DAT_01279740

namespace DirectX {
struct Rasterizer {
  void vf0A();
};
}

// FUNCTION: 00531fa0 ?vf0A@Rasterizer@DirectX@@QAEXXZ
void DirectX::Rasterizer::vf0A() {
  g_holder->p[0] = -1;
  g_holder->p[1] = -1;
  g_holder->p[2] = -1;
  g_holder->p[3] = -1;
}

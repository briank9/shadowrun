// STATUS: MATCH
// NAME: DirectX::Rasterizer::CreateVertexShader
// DOES: [Rendering] Creates a vertex shader (Direct3D CreateVertexShader).
struct Vt91 {
  void* slots[91];
  void (__stdcall* s91)(void* self, void* a, void* b);
};
struct Rasterizer {
  char pad_0[4];
  void* obj;
  void vf41(void* a1, void* a2, void* a3, void* a4);
};
// FUNCTION: 00536c20
void Rasterizer::vf41(void* a1, void* a2, void* a3, void* a4) {
  Vt91* vt = *(Vt91**)obj;
  vt->s91(obj, a2, a3);
}

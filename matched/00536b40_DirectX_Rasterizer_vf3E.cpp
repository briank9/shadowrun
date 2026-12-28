// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Returns the name of the best vertex shader version of the graphics card; "vs_1_1" when asked to for a card without vertex shaders.
// NAME: DirectX::Rasterizer::GetVertexShaderProfile
extern "C" const char* __stdcall D3DXGetVertexShaderProfile(void* p);
namespace DirectX {
struct Rasterizer {
  void* field_4;
  virtual bool vf00(int x);
  const char* vf3E(bool flag);
};
// FUNCTION: 00536b40
const char* Rasterizer::vf3E(bool flag) {
  if (flag && !vf00(0)) {
    return "vs_1_1";
  }
  if (!field_4) {
    return 0;
  }
  return D3DXGetVertexShaderProfile(field_4);
}
}

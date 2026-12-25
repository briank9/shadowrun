// STATUS: MATCH
// NAME: DirectX::Rasterizer::GetPixelShaderProfile
// DOES: [Rendering] Returns the name of the best pixel shader version of the graphics card; when asked to check, returns "ps_1_1" if virtual function 0 does not allow the shader kind 2.
extern "C" char* __stdcall D3DXGetPixelShaderProfile(void* dev);

struct Rasterizer {
  virtual char Probe(int x);
  void* field_04;
  char* PixelProfile(char param_2);
};

// FUNCTION: 00536b80
char* Rasterizer::PixelProfile(char param_2) {
  if (param_2 != 0) {
    char c = Probe(2);
    if (c == 0) {
      return "ps_1_1";
    }
  }
  if (field_04 == 0) {
    return 0;
  }
  return D3DXGetPixelShaderProfile(field_04);
}

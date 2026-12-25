// STATUS: MATCH
// NAME: DirectX::Rasterizer::SetRenderState
// DOES: [Rendering] Sets a state of the graphics card (Direct3D SetRenderState).
struct Vt57 {
  void* slots[57];
  void (__stdcall* s57)(void* self, void* a, void* b);
};
struct Rasterizer {
  char pad_0[4];
  void* obj;
  void vf2E(void* a, void* b);
};
// FUNCTION: 005312f0
void Rasterizer::vf2E(void* a, void* b) {
  Vt57* vt = *(Vt57**)obj;
  vt->s57(obj, a, b);
}

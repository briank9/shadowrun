// STATUS: MATCH
// NAME: D3DEffect_GetTechniqueDesc
// DOES: [Rendering] Reads the description of a technique of a shader effect into the object (Direct3D GetTechniqueDesc).
struct Vt14 {
  void* slots[5];
  void (__stdcall* s5)(void* self, void* a, void* out);
};
struct WrapFwd {
  void* Forward14(void* p, void* a);
};
// FUNCTION: 00530910
void* WrapFwd::Forward14(void* p, void* a) {
  Vt14* vt = *(Vt14**)p;
  vt->s5(p, a, this);
  return this;
}

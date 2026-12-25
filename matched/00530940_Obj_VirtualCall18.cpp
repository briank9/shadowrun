// STATUS: MATCH
// NAME: D3DEffect_GetPassDesc
// DOES: [Rendering] Reads the description of a pass of a shader effect into the object (Direct3D GetPassDesc).
struct Vt18 {
  void* slots[6];
  void (__stdcall* s6)(void* self, void* a, void* out);
};
struct ObjCall18 {
  void* VirtualCall18(void* p, void* a);
};
// FUNCTION: 00530940
void* ObjCall18::VirtualCall18(void* p, void* a) {
  Vt18* vt = *(Vt18**)p;
  vt->s6(p, a, this);
  return this;
}

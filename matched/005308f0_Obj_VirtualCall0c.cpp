// STATUS: MATCH
// NAME: D3DEffect_GetDesc
// DOES: [Rendering] Reads the description of a shader effect into the object (Direct3D GetDesc).
typedef void (__stdcall* Fn3)(void*, void*);

struct Obj {
  Obj* Obj_VirtualCall0c(void* a);
};

// FUNCTION: 005308f0
Obj* Obj::Obj_VirtualCall0c(void* a) {
  void** vt = *(void***)a;
  ((Fn3)vt[3])(a, this);
  return this;
}

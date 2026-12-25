// STATUS: MATCH
// NAME: D3DEffect_GetTechnique
// DOES: [Rendering] Returns a technique of a shader effect by its number (Direct3D GetTechnique).
// Stdcall-style virtual call: pushes arg then this and calls vtable slot 0x30/4 = 12 (callee pops), then ret 4.
struct VCallObj {
  void VCallSlot30(int arg);
};

// FUNCTION: 00530840
void VCallObj::VCallSlot30(int arg) {
  ((void (__stdcall **)(VCallObj*, int))(*(void**)this))[12](this, arg);
}

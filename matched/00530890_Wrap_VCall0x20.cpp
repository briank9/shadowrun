// STATUS: MATCH
// NAME: D3DEffect_GetParameter
// DOES: [Rendering] Returns a parameter of a shader effect by its number (Direct3D GetParameter).
// Wrap_VCall0x20: thiscall with one int argument; calls vtable slot 0x20 (index 8) as a __stdcall with (this, 0, arg).
struct Wrap {
  void VCall0x20(int arg);
};

// FUNCTION: 00530890
void Wrap::VCall0x20(int arg) {
  typedef void (__stdcall* Fn)(void*, int, int);
  void** vt = *(void***)this;
  ((Fn)vt[8])(this, 0, arg);
}

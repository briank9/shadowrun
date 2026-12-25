// STATUS: MATCH
// NAME: D3DEffect_GetParameterByName
// DOES: [Rendering] Returns a parameter of a shader effect by its name (Direct3D GetParameterByName).
// Wrap: thiscall with one int argument; calls vtable slot 0x24 (index 9) as a __stdcall with (this, 0, arg).
struct Wrap {
  void FUN_00530870(int arg);
};

// FUNCTION: 00530870
void Wrap::FUN_00530870(int arg) {
  typedef void (__stdcall* Fn)(void*, int, int);
  void** vt = *(void***)this;
  ((Fn)vt[9])(this, 0, arg);
}

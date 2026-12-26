// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Rendering] Sets the matrix of a brush with a round colour gradient.
// NAME: XuiRadialGradientBrush_SetMatrix
// FUNCTION: 00ba417e
void __stdcall Callee_ba417e(void* p, int a);
struct Obj {
  void Forward(int a);
};

void Obj::Forward(int a) {
  Callee_ba417e((char*)this + 0x14, a);
}

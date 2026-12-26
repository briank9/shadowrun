// STATUS: MATCH (callee is a thiscall member on the first arg)
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets a texture brush of a drawing context with extra options and a matrix.
// NAME: XuiSetTextureBrushEx
struct StoreObj { void __thiscall Obj_StoreObjectAndInit(int a, int b, int c); };

// FUNCTION: 00ba4d24
void __stdcall Wrap_ForwardIfNonZero(StoreObj* p1, int p2, int p3, int p4) {
  if (p1 != 0) {
    p1->Obj_StoreObjectAndInit(p2, p3, p4);
  }
}

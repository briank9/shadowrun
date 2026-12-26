// STATUS: MATCH (callee is a thiscall member on p; FLAGS /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the brush of a drawing context; "bad argument" without a context.
// NAME: XuiSetBrush
struct HandlerObj { int __thiscall Obj_SetHandlerAndInit(int a, int b); };

// FUNCTION: 00ba4875
int __stdcall Wrap_NullCheckSetHandler(HandlerObj* p, int a, int b) {
  if (p == 0) return 0x80070057;
  return p->Obj_SetHandlerAndInit(a, b);
}

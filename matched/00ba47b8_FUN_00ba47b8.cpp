// STATUS: MATCH (callee is a thiscall member on the arg)
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates the shaders of a drawing context again for the present device.
// NAME: XuiRenderRestoreContext
struct CalleeObj { int __thiscall Callee_BA3A6D(void* p); };
extern void* DAT_01988b98;
// FUNCTION: 00ba47b8
int __stdcall FUN_00ba47b8(CalleeObj* p) {
  if (p == 0) return (int)0x80070057;
  return p->Callee_BA3A6D(DAT_01988b98);
}

// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
void __stdcall Except_InvokeHandlerOrLongjmp(int a, int b, int c);
void Obj_UpdateCrc32IfEnabled();

// FUNCTION: 00bb0900
void Wrap_InvokeHandlerAndFlush(int a, int b, int c) {
  Except_InvokeHandlerOrLongjmp(a, b, c);
  Obj_UpdateCrc32IfEnabled();
}

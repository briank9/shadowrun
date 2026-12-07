// STATUS: 31.6% frame and tail call right; callee 0xb74a8f takes out in eax with the value pushed and cleans up itself (stdcall-like), not reproduced
// FLAGS: /O1 /Oy- /Gy
struct Buf20 { int v[5]; };
void __stdcall Resource_InvokeChainForHandle(int h, Buf20* b);
static __declspec(noinline) void Fill_B74a8f(Buf20* out, int v)
{
  out->v[0] = v;
}
// FUNCTION: 00b7b7b4 ?Wrap_B74a8fAndInvoke@@YGXHH@Z
void __stdcall Wrap_B74a8fAndInvoke(int param_1, int param_2)
{
  Buf20 local;
  Fill_B74a8f(&local, param_2);
  Resource_InvokeChainForHandle(param_1, &local);
}

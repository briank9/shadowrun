// STATUS: 81.0% call-argument register choice differs: original keeps &b in eax (lea eax,[esp+8]) and b in edx, ours puts &b in ecx; sink-searched join/copy/pointer variants did not move it
int __stdcall Callee1(int a, int b, int* c);
int __stdcall Callee2(int a, int b);
void Callee3(int* p);
// FUNCTION: 00414860
int __stdcall FUN_00414860(int a, int b) {
  int hr = Callee1(a ? a : a, b, &b);
  if (hr >= 0) {
    int r = Callee2(b, 0);
    Callee3(&b);
    return r;
  }
  return hr;
}

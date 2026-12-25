// STATUS: MATCH
// DOES: [Text] Returns whether a text contains another one.
// register-ABI static (eax = a, ecx = b) calling a cdecl import; returns 1 when the import returns nonzero
// FUNCTION: 004033d0 ?F_4033d0@@YAHPAX0@Z
extern "C" __declspec(dllimport) int __cdecl Imp_4033d0(void* a, void* b);
static __declspec(noinline) int F_4033d0(void* a, void* b) {
  if (a != 0) {
    if (Imp_4033d0(a, b) != 0) return 1;
  }
  return 0;
}
int Use_4033d0(void* a, void* b) { return F_4033d0(a, b); }

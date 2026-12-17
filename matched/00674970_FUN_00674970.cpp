// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: 85.7% - original loads a1 into edx before &a1 and reuses eax/ecx for the reloads; Tn joins on a1 helped, register order still off
// stdcall: a lookup that rewrites its first argument through a pointer; when the result equals the third argument, a cdecl apply runs.
extern "C" int __stdcall Lookup_6748b0(int key, int* out);
template<class T> inline T Tn(T x) { return x ? x : x; }
extern "C" void __cdecl Apply_989840(int a, int b, int c);
// FUNCTION: 00674970
bool __stdcall FUN_00674970(int a1, int a2, int a3) {
  int r = Lookup_6748b0(a1, &a1);
  if (r == 0 || a3 != r) return false;
  Apply_989840(a2, Tn(a1), a3);
  return true;
}

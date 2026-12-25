// STATUS: MATCH
// DOES: [Core] COM help: calls a function of an object by its number and returns the error number instead of raising an error.
// FUN_0098abb0 (0098abb0)
extern "C" __declspec(dllimport) void __stdcall FreeFn(int flags, void* p);
extern "C" int __cdecl f_98a5d0(int a1, int a2, int a3, int a4, int a5, int a6, int* a7, void** a8);
// FUNCTION: 0098abb0 _FUN_0098abb0
extern "C" int __cdecl FUN_0098abb0(int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
  void* p;
  int hr = f_98a5d0(a1, a2, a3, a4, a5, a6, &a7, &p);
  if (hr < 0)
    FreeFn(0, p);
  return hr;
}

// STATUS: MATCH
// DOES: [Core] Calls the function behind an encoded global pointer with the value zero, if there is one.
// FLAGS: /O2 /Gy
typedef void (__cdecl* PFN_Void)(int);
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* p);
extern void* g_01277958;

// FUNCTION: 0047f110
void __cdecl w_DecodePointer() {
  PFN_Void f = (PFN_Void)DecodePointer(g_01277958);
  if (f != 0) {
    f(0);
  }
}

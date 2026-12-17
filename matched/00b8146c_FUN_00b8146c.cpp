// FLAGS: /O2 /Gy /EHsc
// STATUS: 0.0% (pending check)
// stdcall: null out-pointer gives E_INVALIDARG; otherwise look up through a global and copy the field at +0x114 (failure code if the lookup is null).
extern "C" void* __stdcall Lookup_b80311(void* a, void* g);
extern void* g_b871c4;
struct Ob { char pad[0x114]; int v114; };
// FUNCTION: 00b8146c
int __stdcall FUN_00b8146c(void* a, int* out) {
  if (out == 0) return (int)0x80070057;
  Ob* o = (Ob*)Lookup_b80311(a, g_b871c4);
  if (o == 0) return (int)0x80300016;
  *out = o->v114;
  return 0;
}

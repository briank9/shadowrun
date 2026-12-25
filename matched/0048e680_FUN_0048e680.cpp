// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// NAME: Stream_WriteTextRaw
// DOES: [Files] Writes a text without its closing zero to a stream.
// If the imported probe (cdecl, 2 args) returns nonzero, call vtable slot 7 of the object (thiscall, 2 args) with the probe result; else return the object.
extern "C" __declspec(dllimport) int __cdecl Probe_048e(int a, int b);
// FUNCTION: 0048e680
int FUN_0048e680(void* o, int b) {
  int r = Probe_048e(b, 0x7fffffff);
  if (r == 0) return (int)o;
  typedef int (__thiscall *VF)(void*, int, int);
  return ((VF)(*(void***)o)[7])(o, b, r);
}

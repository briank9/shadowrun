// STATUS: 3.7% original takes the flag as a byte (neg al / sbb / and 4) and calls via global with a computed flag word; one /O1 /Gy attempt only. Partial.
// FLAGS: /O1 /Gy
typedef int (__stdcall *FnW)(int, unsigned, unsigned, int, int);
extern FnW g_198b14c;
struct Out98 { int v; };

// FUNCTION: 0098d990
int __cdecl Wwise_FUN_0098d990(unsigned a, unsigned b, int c, Out98* out) {
  int r = g_198b14c(0, a, b, c ? 4 : 0, 0);
  out->v = r;
  return (r == 0) ? 2 : 1;
}

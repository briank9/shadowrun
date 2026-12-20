// STATUS: 74.1%
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern char g_01276530[];
typedef void (__stdcall *Fn3)(void*, unsigned, unsigned);
typedef void (__stdcall *Fn2)(unsigned, unsigned);
extern Fn3 g_198b174;
extern Fn2 g_198b170;

// FUNCTION: 0048a3b0
void __cdecl FUN_0048a3b0(void* p) {
  Fn3 f = g_198b174;
  f(p, 0x10000, 0x4000);
  f(p, 0, 0x8000);
  g_198b170(((int)g_01276530), 0xffff0000);
}

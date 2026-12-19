// FLAGS: /O2 /Gy
extern "C" __declspec(noreturn) void __stdcall MyThrow(void*, void*);
extern char g_vtbl_comerr[];
extern _s__ThrowInfo g_throwinfo;
struct ComErr { void* vptr; int a; int b; int c; };
// FUNCTION: 0098a500
void __cdecl ThrowComErr(int a, int b) {
  ComErr e;
  e.vptr = g_vtbl_comerr;
  e.a = a;
  e.b = b;
  e.c = 0;
  MyThrow(&e, &g_throwinfo);
}

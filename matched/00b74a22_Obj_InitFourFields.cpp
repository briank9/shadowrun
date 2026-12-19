// STATUS: 31.7%
// FLAGS: /O1 /Oy /Gy
// FUNCTION: 0x00b74a22 ?Obj_InitFourFields_impl@@YGXPAUObj@@PAMMMMM@Z
struct Obj { void InitTag14WithParam(int n); };
extern void __cdecl ext_zero(void* p, int n);
static void __declspec(noinline) w_memset_stub(void* p, int n) {
  char* q = (char*)p;
  for (int i = 0; i < n; ++i) q[i] = 0;
}

static void __declspec(noinline) __stdcall Obj_InitFourFields_impl(Obj* o, float* d, float a, float b, float c, float e) {
  o->InitTag14WithParam(8);
  w_memset_stub(d, 0x10);
  d[0] = a;
  d[1] = b;
  d[2] = c;
  d[3] = e;
  o->InitTag14WithParam(0);
}

void Obj_InitFourFields_caller(Obj* o, float* d, float a, float b, float c, float e) {
  Obj_InitFourFields_impl(o, d, a, b, c, e);
}

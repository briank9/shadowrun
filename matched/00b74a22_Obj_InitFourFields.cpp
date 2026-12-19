// STATUS: 23.6% __stdcall 4 floats (ret 0x10) with static w_memset_stub(d, 0x10) under /O1 /Oy /Gy; remaining diff is LTCG custom CC (eax=this, ebx=dest, edi=0x10)
// FLAGS: /O1 /Oy /Gy
// FUNCTION: 0x00b74a22 ?Obj_InitFourFields_impl@@YGXPAUObj@@PAMMMMM@Z
struct Obj { void InitTag14WithParam(int n); };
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
}

void Obj_InitFourFields_caller(Obj* o, float* d, float a, float b, float c, float e) {
  Obj_InitFourFields_impl(o, d, a, b, c, e);
}

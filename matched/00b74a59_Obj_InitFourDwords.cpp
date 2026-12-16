// STATUS: 18.5% eax=this and ebx=dest register inputs, stdcall 4 floats (ret 0x10); static helper does not get the eax/ebx convention and the InitTag14 call target is masked
// FLAGS: /O2 /Gy
// FUNCTION: 00b74a59
struct Obj { void InitTag14WithParam(int n); };
void __declspec(noinline) w_memset();

static void __declspec(noinline) Obj_InitFourDwords_impl(Obj* o, float* d, float a, float b, float c, float e) {
  o->InitTag14WithParam(0x10);
  w_memset();
  d[0] = a;
  d[1] = b;
  d[2] = c;
  d[3] = e;
}

void Obj_InitFourDwords_caller(Obj* o, float* d, float a, float b, float c, float e) {
  Obj_InitFourDwords_impl(o, d, a, b, c, e);
}

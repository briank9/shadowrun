// STATUS: 18.2% eax=this and ebx=dest register inputs, stdcall 4 floats (ret 0x10); same shape as 00b74a59 (InitTag14 arg 8 instead of 0x10) | improved from 14.5% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
// FUNCTION: 00b74a22
void __stdcall w_memset_unused_decl(void);
struct Obj { void InitTag14WithParam(int n); };
void __declspec(noinline) w_memset();

static void __declspec(noinline) Obj_InitFourFields_impl(Obj* o, float* d, float a, float b, float c, float e) {
  o->InitTag14WithParam(8);
  w_memset();
  d[0] = a;
  d[1] = b;
  d[2] = c;
  d[3] = e;
}

void Obj_InitFourFields_caller(Obj* o, float* d, float a, float b, float c, float e) {
  Obj_InitFourFields_impl(o, d, a, b, c, e);
}

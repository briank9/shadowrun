// STATUS: 28.6% (vtable as extern symbol; original stores literal 0xfce6cc and keeps the zero byte in cl via xor cl,cl)
extern char g_vt_fce6cc[];
struct S { void* vf; unsigned char b4; S* Init(); };
// FUNCTION: 00a86500
S* S::Init() { vf = (void*)g_vt_fce6cc; b4 = 0; return this; }

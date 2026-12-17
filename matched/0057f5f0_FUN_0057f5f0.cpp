// STATUS: MATCH (unlisted_4938)
struct Cfg { int p0; int f4; };
typedef int (__stdcall *VF4)(void* self, int a, int b, int c);
// FUNCTION: 0057f5f0
int Fwd_0057f5f0(int a1, void* p, int a3, Cfg* a4, int a5) {
  return ((VF4)(*(void***)p)[20])(p, a4->f4, a5, -1);
}

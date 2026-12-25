// STATUS: MATCH (unlisted_4938)
// DOES: [Rendering] Calls virtual function 20 of the given Direct3D object with the value at offset 4 of a record, a given value and -1.
struct Cfg { int p0; int f4; };
typedef int (__stdcall *VF4)(void* self, int a, int b, int c);
// FUNCTION: 0057f5f0
int Fwd_0057f5f0(int a1, void* p, int a3, Cfg* a4, int a5) {
  return ((VF4)(*(void***)p)[20])(p, a4->f4, a5, -1);
}

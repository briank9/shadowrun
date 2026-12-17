// STATUS: 20.4% original returns through one shared join (test eax after the alloc, and [eax+4],0 /O1 style); ours branches out early. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void* __stdcall Alloc427700(unsigned n);
struct Obj7b0 { int f0; int f4; int f8; };

// FUNCTION: 00b7b0b3
int __stdcall FUN_00b7b0b3(int v, Obj7b0** out) {
  Obj7b0* p = (Obj7b0*)Alloc427700(12);
  if (p) {
    p->f4 = 0;
    p->f8 = 0x5840;
  }
  if (p) {
    p->f0 = v;
    *out = p;
    return 0;
  }
  return 0x8007000e;
}

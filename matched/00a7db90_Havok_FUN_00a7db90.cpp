// STATUS: 19.6% ctor; original stores this+8 from the arg before the vptr and computes the pool arg from edx; ordering differs. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Ref7db90 { unsigned short a; unsigned short b; };
struct Obj7db90 {
  int vptr;
  unsigned short f4;
  unsigned short f6;
  int f8;
  unsigned short fc;
  Ref7db90 f10;
  void Init(int* p, int v);
};
void __stdcall Alloc_af9020(int n, void* p);

// FUNCTION: 00a7db90
void Obj7db90::Init(int* p, int v) {
  f8 = v;
  f6 = 1;
  vptr = 0xfce324;
  fc = 0xffff;
  Alloc_af9020(*p + 0x20, &f10);
}

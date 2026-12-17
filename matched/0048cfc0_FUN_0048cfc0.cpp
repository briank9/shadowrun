// STATUS: 81.4% (vtable stores then zero run: cl keeps xor ecx before the vptr stores; z-substruct and volatile pins did not move it)
extern "C" char VT_A_0048cfc0[];
extern "C" char VT_B_0048cfc0[];
extern "C" char VT_C_0048cfc0[];
struct Zs_0048cfc0 {
  int f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c;
  __forceinline void Zero() {
    f0c = 0; f10 = 0; f14 = 0; f1c = 0; f18 = 0; f20 = 0; f24 = 0; f2c = 0; f28 = 0; f30 = 0; f34 = 0; f3c = 0; f38 = 0; f40 = 0; f44 = 0; f4c = 0; f48 = 0;
  }
};
struct M_0048cfc0 {
  void* v0; void* v1; void* v2;
  Zs_0048cfc0 z;
  int f50;
  unsigned char b54;
  M_0048cfc0* Init();
};
// FUNCTION: 0048cfc0
M_0048cfc0* M_0048cfc0::Init() {
  *(void**)this = VT_A_0048cfc0;
  *(void**)((char*)this + 4) = VT_B_0048cfc0;
  *(void**)((char*)this + 8) = VT_C_0048cfc0;
  z.Zero();
  f50 = 1;
  b54 = 0;
  return this;
}

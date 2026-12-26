// STATUS: MATCH (56/56 bytes, VS2005)
// FUNCTION: 0x00a7db90
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Constructor of the agent for a sphere and a triangle: no contact point yet; works out the lengths of the triangle once.
// NAME: hkSphereTriangleAgent_ctor_00a7db90
void __cdecl Alloc_af9020(int n, void* p);
struct HkBase7d {
  unsigned short f4;
  unsigned short f6;
  int f8;
  HkBase7d(int v) : f8(v), f6(1) {}
};
struct Obj7db90 : HkBase7d {
  virtual void Vf();
  unsigned short fc;
  int f10;
  Obj7db90(int a1, int* p, int a3, int v);
};
Obj7db90::Obj7db90(int a1, int* p, int a3, int v) : HkBase7d(v) {
  fc = 0xffff;
  Alloc_af9020(*p + 0x20, &f10);
}

// STATUS: MATCH
// DOES: [Physics] Constructor of the agent for a triangle and a sphere: the agent for sphere and triangle with the bodies exchanged.
// NAME: hkSymmetricSphereTriangleAgent_ctor_00a7e770
extern char g_vt_fce324[];
extern char g_vt_fce35c[];
void __cdecl Havok_SubInit(void* a, void* b);
struct Ctor {
  void* vt;
  char pad_4[2];
  unsigned short w6;
  unsigned int d8;
  unsigned short w12;
  char pad_e[2];
  char sub[4];
  // FUNCTION: 00a7e770
  Ctor* __thiscall Init(void** p1, int p2, int p3, unsigned int p4);
};
Ctor* Ctor::Init(void** p1, int p2, int p3, unsigned int p4) {
  d8 = p4;
  w6 = 1;
  vt = g_vt_fce324;
  w12 = 0xffff;
  Havok_SubInit((char*)*p1 + 0x20, sub);
  vt = g_vt_fce35c;
  return this;
}

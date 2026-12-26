// STATUS: MATCH
// DOES: [Physics] Constructor of the agent for a capsule against a triangle, with the two bodies swapped.
// NAME: hkCapsuleTriangleAgent_ctorSwapped
// Havok-style ctor: pool fields 0xffff, word 1 header, vftable 0xfce194 then 0xfce1cc, cdecl pool call on [h]+0x20.
extern void* vt_0xfce194;
extern void* vt_0xfce1cc;
void HkDestroyPool(char* p, void* where);
struct W {
  void* vp;                    // +0x00 0xfce194 then 0xfce1cc
  char pad4[2];
  unsigned short w6;           // +0x06
  unsigned pad8;               // +0x08
  unsigned short wc;           // +0x0c
  unsigned short we;           // +0x0e
  unsigned short w10;          // +0x10
  W* Init(char** h, int a2, int a3, unsigned x);
};
// FUNCTION: 00a79f10
W* W::Init(char** h, int a2, int a3, unsigned x) {
  pad8 = x;
  wc = 0xffff;
  we = 0xffff;
  w10 = 0xffff;
  w6 = 1;
  { void*& q = vp; q = (void*)&vt_0xfce194; }
  HkDestroyPool(*h + 0x20, (char*)this + 0x14);
  { void*& q = vp; q = (void*)&vt_0xfce1cc; }
  return this;
}

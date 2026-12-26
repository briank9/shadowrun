// STATUS: MATCH
// DOES: [Physics] Creates a collision agent for a pair of bodies: capsule against triangle, with the two bodies swapped.
// NAME: hkCapsuleTriangleAgent_createSwapped
// Havok-style factory: heap alloc (thiscall Alloc(size, tag)), then W fields like W::Init, then pool init.
extern void* g_hkRoot;
extern void* vt_0xfce194;
extern void* vt_0xfce1cc;
__declspec(dllimport) void* __stdcall HkResolveHeap(void* r);
void HkDestroyPool(char* p, void* where);
struct HkHeap { void* Alloc(unsigned size, int tag); };
struct W {
  void* vp;                    // +0x00
  unsigned short w4;           // +0x04
  unsigned short w6;           // +0x06
  unsigned pad8;               // +0x08
  unsigned short wc;           // +0x0c
  unsigned short we;           // +0x0e
  unsigned short w10;          // +0x10
};
// FUNCTION: 00a789a0
W* HkMakeW(char** h, int a2, int a3, unsigned x) {
  HkHeap* hp = (HkHeap*)HkResolveHeap(g_hkRoot);
  W* p = (W*)hp->Alloc(0x28, 0x1d);
  p->wc = 0xffff;
  p->we = 0xffff;
  p->w10 = 0xffff;
  p->pad8 = x;
  p->w4 = 0x28;
  p->w6 = 1;
  { void*& q = p->vp; q = (void*)&vt_0xfce194; }
  HkDestroyPool(*h + 0x20, (char*)p + 0x14);
  { void*& q = p->vp; q = (void*)&vt_0xfce1cc; }
  return p;
}

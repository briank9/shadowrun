// STATUS: 54.8% constant 1 is in ecx (original keeps it in edx and uses lea ecx for w10); the refcount tail and vtable are right
// FLAGS: /O2 /Gy
// Havok-style ctor-like init: owner pointer stored, header words, vftable 0xfe9470, float 0.01f, owner refcount bump, hook call.
extern void* vt_0xfe9470;
struct Q { char pad0[4]; unsigned short w4; unsigned short w6; };
struct K {
  void* vp;                    // +0x00 0xfe9470
  char pad4[2];
  unsigned short w6;           // +0x06
  int d8;                      // +0x08
  Q* p0c;                      // +0x0c
  unsigned short w10;          // +0x10
  char pad12[0x0a];            // +0x12
  float f1c;                   // +0x1c
  K* Init(Q* q);
};
void __stdcall HkHook(K* k);
// FUNCTION: 00ab8f00
K* K::Init(Q* q) {
  float c = 0.01f;
  p0c = q;
  w6 = 1;
  d8 = 0;
  { void*& r = vp; r = (void*)&vt_0xfe9470; }
  { unsigned short& r = w10; r = 1; }
  f1c = c;
  if (p0c->w4 != 0) p0c->w6 += 1;
  HkHook(this);
  return this;
}

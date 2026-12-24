// STATUS: MATCH
// DOES: [Network] Sets up the empty news about an open match in the local network.
// NAME: PCNetwork::AdvertisedGame::AdvertisedGame
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_NetworkAddress;               // 0xf0cc40
extern void* vt_DyconetConnectionIdentifier;  // 0xf0f36c
extern void* vt_KeyPair;                      // 0xf0cc38

struct VB { void* vt; char b; void Set(void* v) { vt = v; b = 0; } };
#include <string.h>
#pragma intrinsic(memset)
struct Q { int a, b; };
namespace Netlib {
struct KeyPair {
  KeyPair();
};
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 0067e3b0
Netlib::KeyPair::KeyPair() {
  char* p = (char*)this;
  ((VB*)(p + 0x4))->Set(&vt_NetworkTrunkPortAddress);
  ((VB*)(p + 0x48))->Set(&vt_NetworkAddress);
  BY(0x8c, 1);
  DW(0xb4, 4);
  DW(0xb8, 0x80000000);
  DW(0x108, 0);
  DW(0x10c, 0x80000000);
  BY(0xc4, 0);
  VT(0xc0, vt_DyconetConnectionIdentifier);
  BY(0x114, 0);
  VT(0x110, vt_KeyPair);
  BY(0x154, 1);
  BY(0x15e, 1);
  DW(0x1b8, 3);
  DW(0x0, 0);
  *(short*)(p + 0x170) = 0;
  memset(p + 0x1b0, 0, 8);
}

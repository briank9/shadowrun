// STATUS: MATCH
// DOES: [Network] Sets up the empty state of the own party.
// NAME: PCNetwork::PartyHive::PartyHive
extern void* vt_DyconetConnectionIndex;       // 0xf1c910
extern void* vt_KeyPair;                      // 0xf0cc38
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_NetworkAddress;               // 0xf0cc40

struct NetBase {                               // ctor 0x67cda0
  NetBase();
  ~NetBase();
  int pad[0x178 / 4];
};

#define DW(off, v) *(volatile int*)(p + (off)) = (v)
#define BY(off, v) *(volatile char*)(p + (off)) = (v)
#define VT(off, sym) *(void* volatile*)(p + (off)) = (void*)&(sym)

struct Members {                               // +0x178 .. +0x2dc
  int raw[(0x2dc - 0x178) / 4];
  __forceinline Members() {
    char* p = (char*)this - 0x178;
    DW(0x1bc, 0x80000000);
    BY(0x17c, 0);
    VT(0x178, vt_DyconetConnectionIndex);
    DW(0x1c0, 5);
    BY(0x1c8, 0);
    VT(0x1c4, vt_KeyPair);
    BY(0x208, 1);
    BY(0x212, 1);
    BY(0x228, 0);
    VT(0x224, vt_NetworkTrunkPortAddress);
    BY(0x2ac, 1);
    VT(0x268, vt_NetworkAddress);
    BY(0x26c, 0);
    DW(0x2d4, 4);
    DW(0x2d8, 0x80000000);
  }
};

namespace Netlib {
struct KeyPair : NetBase {
  Members m;
  int type;                                    // +0x2dc
  KeyPair();
  void Reset();                                // 0x6a07c0
};
}

// FUNCTION: 0068f940
Netlib::KeyPair::KeyPair() {
  type = 3;
  Reset();
}

// STATUS: MATCH
// DOES: [Network] Creates an empty change of the shared network data about the machines in a session.
// NAME: Netlib::DyconetConnectionTransaction::DyconetConnectionTransaction
// Netlib message constructor (vtable 0xf3402c), no args, returns this: global id at +8 and several embedded address
// members with vtables; same macro form as 006405e0/00643b80/00643de0.
extern int DAT_0153dca4;
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_0xf0cc40;                     // 0xf0cc40
extern void* vt_Message_f3402c;               // 0xf3402c
extern void* vt_0xf0f36c;                     // 0xf0f36c
extern void* vt_0xf1c910;                     // 0xf1c910

struct Pair { volatile int lo; volatile int hi; void Set() { lo = 0; hi = 0x80000000; } };

struct SBuf { volatile short len; volatile short buf; volatile short* volatile ptr; void Init() { buf = 0; len = 0; ptr = &buf; } };

namespace Netlib {
struct NetworkAddress {
  NetworkAddress();
};
}

#define DW(off, v) *(volatile int*)(p + (off)) = (v)
#define WD(off, v) *(short*)(p + (off)) = (v)
#define BY(off, v) *(volatile char*)(p + (off)) = (v)
#define VT(off, sym) *(void* volatile*)(p + (off)) = (void*)&(sym)

// FUNCTION: 006407e0
Netlib::NetworkAddress::NetworkAddress() {
  char* p = (char*)this;
  DW(0x8, DAT_0153dca4);
  ((Pair*)(p + 0x10))->Set();
  BY(0x1c, 0);
  VT(0x18, vt_NetworkTrunkPortAddress);
  VT(0x5c, vt_0xf0cc40);
  BY(0xa0, 1);
  BY(0x60, 0);
  DW(0xc8, 4);
  DW(0xcc, 0x80000000);
  VT(0x0, vt_Message_f3402c);
  DW(0xd0, 4);
  DW(0xd4, 2);
  ((SBuf*)(p + 0xd8))->Init();
  DW(0x12c, 0x80000000);
  DW(0x128, 0);
  BY(0xe4, 0);
  VT(0xe0, vt_0xf0f36c);
  DW(0x174, 0x80000000);
  BY(0x134, 0);
  VT(0x130, vt_0xf1c910);
  BY(0x17c, 0);
  VT(0x178, vt_NetworkTrunkPortAddress);
  VT(0x1bc, vt_0xf0cc40);
  BY(0x200, 1);
  BY(0x1c0, 0);
  DW(0x228, 4);
  DW(0x22c, 0x80000000);
  DW(0x230, 3);
  DW(0x278, 0x80000000);
  BY(0x238, 0);
  VT(0x234, vt_0xf1c910);
}

// STATUS: MATCH
// DOES: [Network] Creates an empty request to leave a session, before it is read from the network.
// NAME: Netlib::DyconetLeaveRequestMessage::DyconetLeaveRequestMessage
// Netlib message constructor (vtable 0xf33ec4): id at +4, several embedded address members with vtables.
extern void* vt_PortAddress;                  // 0xf0f4ec
extern void* vt_DyconetLeaveRequestMessage;   // 0xf33ec4
extern void* vt_DyconetConnectionIdentifier;  // 0xf0f36c
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_0xf0cc40;                     // 0xf0cc40

struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };

namespace Netlib {
struct NetworkAddress {
  NetworkAddress(int id);
};
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 00643b80
Netlib::NetworkAddress::NetworkAddress(int id) {
  char* p = (char*)this;
  DW(0x4, id);
  ((Pair*)(p + 0x8))->Set();
  ((Pair*)(p + 0x10))->Set();
  BY(0x1c, 0);
  VT(0x18, vt_PortAddress);
  DW(0x5c, 0x80000000);
  DW(0x60, 0);
  DW(0x64, 0x80000000);
  BY(0x68, 1);
  VT(0x0, vt_DyconetLeaveRequestMessage);
  DW(0xc0, 0);
  DW(0xc4, 0x80000000);
  BY(0x7c, 0);
  VT(0x78, vt_DyconetConnectionIdentifier);
  BY(0xcc, 0);
  VT(0xc8, vt_NetworkTrunkPortAddress);
  VT(0x10c, vt_0xf0cc40);
  BY(0x150, 1);
  BY(0x110, 0);
  DW(0x178, 4);
  DW(0x17c, 0x80000000);
}

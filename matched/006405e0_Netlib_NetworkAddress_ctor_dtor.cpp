// STATUS: MATCH
// DOES: [Network] Creates an empty change of the shared network data about the connection state of a machine.
// NAME: Netlib::DyconetClientTransaction::DyconetClientTransaction
// Netlib message constructor (vtable 0xf34014), no args, returns this: global id at +8 and several embedded address
// members with vtables; same macro form as 00643b80/00643de0.
extern int DAT_0153dca8;
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_0xf0cc40;                     // 0xf0cc40
extern void* vt_Message_f34014;               // 0xf34014
extern void* vt_0xf1c910;                     // 0xf1c910

struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };

namespace Netlib {
struct NetworkAddress {
  NetworkAddress();
};
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 006405e0
Netlib::NetworkAddress::NetworkAddress() {
  char* p = (char*)this;
  DW(0x8, DAT_0153dca8);
  ((Pair*)(p + 0x10))->Set();
  BY(0x1c, 0);
  VT(0x18, vt_NetworkTrunkPortAddress);
  VT(0x5c, vt_0xf0cc40);
  BY(0xa0, 1);
  BY(0x60, 0);
  DW(0xc8, 4);
  DW(0xcc, 0x80000000);
  VT(0x0, vt_Message_f34014);
  DW(0xd0, 4);
  DW(0x118, 0x80000000);
  BY(0xd8, 0);
  VT(0xd4, vt_0xf1c910);
  ((Pair*)(p + 0x120))->Set();
  ((Pair*)(p + 0x130))->Set();
  ((Pair*)(p + 0x138))->Set();
  DW(0x140, 3);
}

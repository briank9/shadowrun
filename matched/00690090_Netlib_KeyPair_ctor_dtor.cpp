// STATUS: MATCH
// DOES: [Network] Creates an empty answer about places in a party, before it is read from the network.
// NAME: PCNetwork::PartyJoinResponseMessage::PartyJoinResponseMessage
// Netlib message constructor (vtable 0xf3bd44), copied from the 00643b80 shape.
extern void* vt_PortAddress;                  // 0xf0f4ec
extern void* vt_Msg_f3bd44;                   // 0xf3bd44
extern void* vt_KeyPair;                      // 0xf0cc38
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_NetworkAddress;               // 0xf0cc40

struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };

namespace Netlib {
struct KeyPair {
  KeyPair(int id);
};
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 00690090
Netlib::KeyPair::KeyPair(int id) {
  char* p = (char*)this;
  DW(0x4, id);
  ((Pair*)(p + 0x8))->Set();
  ((Pair*)(p + 0x10))->Set();
  BY(0x1c, 0);
  VT(0x18, vt_PortAddress);
  DW(0x5c, 0x80000000);
  DW(0x60, 0);
  DW(0x64, 0x80000000);
  VT(0x0, vt_Msg_f3bd44);
  DW(0x68, 5);
  BY(0x70, 0);
  VT(0x6c, vt_KeyPair);
  BY(0xb0, 1);
  BY(0xba, 1);
  BY(0xd0, 0);
  VT(0xcc, vt_NetworkTrunkPortAddress);
  VT(0x110, vt_NetworkAddress);
  BY(0x154, 1);
  BY(0x114, 0);
  DW(0x17c, 4);
  DW(0x180, 0x80000000);
}

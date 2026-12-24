// STATUS: MATCH
// DOES: [Network] Creates an empty answer to a request to join a session.
// NAME: Netlib::DyconetJoinResponseMessage::DyconetJoinResponseMessage_Send
extern int DAT_0153cebc;
// Netlib message constructor (vtable 0xf33f24): global id (0x153cebc) at +4, no args, several embedded address members with vtables;
// same macro form as 00643de0/006407e0.
extern void* vt_PortAddress;                  // 0xf0f4ec
extern void* vt_Message_f33f24;               // 0xf33f24
extern void* vt_DyconetConnectionIdentifier;  // 0xf0f36c
extern void* vt_0xf1c910;                     // 0xf1c910
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_0xf0cc40;                     // 0xf0cc40

struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };

struct SBuf { short len; short buf; short* ptr; void Init() { buf = 0; len = 0; ptr = &buf; } };

namespace Netlib {
struct NetworkAddress {
  NetworkAddress();
};
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 0063f550
Netlib::NetworkAddress::NetworkAddress() {
  char* p = (char*)this;
  DW(0x4, DAT_0153cebc);
  ((Pair*)(p + 0x8))->Set();
  ((Pair*)(p + 0x10))->Set();
  BY(0x1c, 0);
  VT(0x18, vt_PortAddress);
  DW(0x5c, 0x80000000);
  DW(0x60, 0);
  DW(0x64, 0x80000000);
  BY(0x68, 1);
  VT(0x0, vt_Message_f33f24);
  DW(0xc0, 0);
  DW(0xc4, 0x80000000);
  BY(0x7c, 0);
  VT(0x78, vt_DyconetConnectionIdentifier);
  DW(0x10c, 0x80000000);
  BY(0xcc, 0);
  VT(0xc8, vt_0xf1c910);
  DW(0x110, 2);
  ((SBuf*)(p + 0x114))->Init();
  BY(0x120, 0);
  VT(0x11c, vt_NetworkTrunkPortAddress);
  VT(0x160, vt_0xf0cc40);
  BY(0x1a4, 1);
  BY(0x164, 0);
  DW(0x1cc, 4);
  DW(0x1d0, 0x80000000);
  DW(0x220, 0);
  DW(0x224, 0x80000000);
  BY(0x1dc, 0);
  VT(0x1d8, vt_DyconetConnectionIdentifier);
  DW(0x26c, 0x80000000);
  BY(0x22c, 0);
  VT(0x228, vt_0xf1c910);
  DW(0x270, 7);
  ((Pair*)(p + 0x278))->Set();
  ((Pair*)(p + 0x280))->Set();
}

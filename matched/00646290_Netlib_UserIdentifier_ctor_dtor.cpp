// STATUS: MATCH
// DOES: [Network] Creates an empty request to join a session, before it is read from the network.
// NAME: Netlib::DyconetJoinRequestMessage::DyconetJoinRequestMessage
// DyconetJoinRequestMessage ctor: raw stores returning this; 0x118=2 then the short/ptr string block as an inline Init().
extern void* vt_PortAddress;              // 0xf0f4ec
extern void* vt_DyconetJoinRequestMessage; // 0xf34820
extern void* vt_UserIdentifier;           // 0xf0afe0
extern void* vt_ConnId;                   // 0xf0f36c
extern void* vt_NetworkTrunkPortAddress;  // 0xf0cc48
extern void* vt_NetworkAddress;           // 0xf0cc40

struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
struct Port { void* vt; char b; void Set() { b = 0; vt = &vt_PortAddress; } };

struct Str { short a; short b; short* q; void Init() { b = 0; a = 0; q = &b; } };

namespace Netlib {
struct UserIdentifier { UserIdentifier* ctor_dtor(int a); };
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define WD(off, v) *(short*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 00646290
Netlib::UserIdentifier* Netlib::UserIdentifier::ctor_dtor(int a) {
  char* p = (char*)this;
  DW(0x4, a);
  ((Pair*)(p + 0x8))->Set();
  ((Pair*)(p + 0x10))->Set();
  ((Port*)(p + 0x18))->Set();
  DW(0x5c, 0x80000000);
  ((Pair*)(p + 0x60))->Set();
  BY(0x68, 1);
  VT(0x0, vt_DyconetJoinRequestMessage);
  ((Pair*)(p + 0xc0))->Set();
  BY(0x7c, 0);
  VT(0x78, vt_UserIdentifier);
  ((Pair*)(p + 0x110))->Set();
  BY(0xcc, 0);
  VT(0xc8, vt_ConnId);
  DW(0x118, 2);
  ((Str*)(p + 0x11c))->Init();
  BY(0x128, 0);
  VT(0x124, vt_NetworkTrunkPortAddress);
  VT(0x168, vt_NetworkAddress);
  BY(0x1ac, 1);
  BY(0x16c, 0);
  DW(0x1d4, 4);
  DW(0x1d8, 0x80000000);
  ((Pair*)(p + 0x228))->Set();
  BY(0x1e4, 0);
  VT(0x1e0, vt_ConnId);
  return this;
}

// STATUS: MATCH
// DOES: [Network] Creates the message with which a player asks the host to leave the session.
// NAME: Netlib::DyconetLeaveRequestMessage::DyconetLeaveRequestMessage_Fill
// Dyconet message ctor (vtable 0xf33ec4): id from global, 10-byte addr, ConnectionIdentifier copy, member init via 0x63ef50.
extern void* vt_PortAddress;                  // 0xf0f4ec
extern void* vt_DyconetMessengerMessage;      // 0xf33eac
extern void* vt_DyconetMsg;    // 0xf33ec4
extern char NameBase_vftable;                 // 0xf0afd4
extern char ConnId_vftable;                   // 0xf0f36c
extern int g_153cec0;

struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
#pragma pack(push, 2)
struct Port { void* vt; char b; void Set() { b = 0; vt = &vt_PortAddress; } };
struct Addr10 { __int64 a; short b; };
#pragma pack(pop)

struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
};
struct __declspec(align(8)) IdBase { int lo, hi; };
struct ConnId : NameBase, IdBase {
  void Init(const IdBase* i, const NameBase& n) {
    lo = i->lo; hi = i->hi;
    vptr = &NameBase_vftable;
    name = n.name;
    vptr = &ConnId_vftable;
  }
};

namespace Netlib {
struct Moniker {
  Moniker(const Addr10* a, const ConnId* c, const int* x);
};
}
struct Tail { void Init(const int* x); };  // 0x63ef50
namespace Netlib {
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 0063efa0
Netlib::Moniker::Moniker(const Addr10* a, const ConnId* c, const int* x) {
  char* p = (char*)this;
  DW(0x4, g_153cec0);
  ((Pair*)(p + 0x8))->Set();
  ((Pair*)(p + 0x10))->Set();
  ((Port*)(p + 0x18))->Set();
  DW(0x5c, 0x80000000);
  ((Pair*)(p + 0x60))->Set();
  VT(0x0, vt_DyconetMessengerMessage);
  *(Addr10*)(p + 0x68) = *a;
  VT(0x0, vt_DyconetMsg);
  ((ConnId*)(p + 0x78))->Init(c, *c);
  ((Tail*)(p + 0xc8))->Init(x);
}

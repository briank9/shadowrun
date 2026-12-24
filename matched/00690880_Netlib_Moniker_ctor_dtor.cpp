// STATUS: MATCH
// DOES: [Network] Fills the message that asks the host of a match for places for the players.
// NAME: PCNetwork::GameJoinReserveMessage::GameJoinReserveMessage_00690880
// GameJoinReserveMessage ctor (vtable 0xf3ae60): message base, ConnectionIdentifier copy, plain fields.
extern void* vt_PortAddress;                  // 0xf0f4ec
extern void* vt_GameJoinReserveMessage;       // 0xf3ae60
extern char NameBase_vftable;                 // 0xf0afd4
extern char ConnId_vftable;                   // 0xf0f36c
extern int g_193e15c;

struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
struct Port { void* vt; char b; void Set() { b = 0; vt = &vt_PortAddress; } };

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
  Moniker(const ConnId* c, int a, int b, short s, int d, int e);
};
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 00690880
Netlib::Moniker::Moniker(const ConnId* c, int a, int b, short s, int d, int e) {
  char* p = (char*)this;
  DW(0x4, g_193e15c);
  ((Pair*)(p + 0x8))->Set();
  ((Pair*)(p + 0x10))->Set();
  ((Port*)(p + 0x18))->Set();
  DW(0x5c, 0x80000000);
  DW(0x64, 0x80000000);
  DW(0x60, 0);
  VT(0x0, vt_GameJoinReserveMessage);
  ((ConnId*)(p + 0x68))->Init(c, *c);
  DW(0xb8, a);
  DW(0xbc, b);
  *(short*)(p + 0xc0) = s;
  DW(0xc8, d);
  DW(0xcc, e);
}

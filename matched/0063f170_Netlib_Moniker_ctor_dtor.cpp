// STATUS: MATCH
// DOES: [Network] Creates the message that throws a player out of the session.
// NAME: Netlib::DyconetBootMessage::DyconetBootMessage_Fill
// DyconetBootMessage ctor (vtable 0xf33edc): id from global, 10-byte addr, ConnectionIdentifier copy,
// a 0xb8-byte member copy-constructed out of line (0x63ef50) at +0xc8, int at +0x180.
extern void* vt_PortAddress;                  // 0xf0f4ec
extern void* vt_DyconetMessengerMessage;      // 0xf33eac
extern void* vt_DyconetBootMessage;           // 0xf33edc
extern char NameBase_vftable;                 // 0xf0afd4
extern char ConnId_vftable;                   // 0xf0f36c
extern int g_153cec8;

struct Blob { int d[0xb8 / 4]; Blob* Copy(const Blob& o); };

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
  Moniker(const Addr10* a, const ConnId* c, const Blob& b, const int* x);
};
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 0063f170
Netlib::Moniker::Moniker(const Addr10* a, const ConnId* c, const Blob& b, const int* x) {
  char* p = (char*)this;
  DW(0x4, g_153cec8);
  ((Pair*)(p + 0x8))->Set();
  ((Pair*)(p + 0x10))->Set();
  ((Port*)(p + 0x18))->Set();
  DW(0x5c, 0x80000000);
  ((Pair*)(p + 0x60))->Set();
  VT(0x0, vt_DyconetMessengerMessage);
  *(Addr10*)(p + 0x68) = *a;
  VT(0x0, vt_DyconetBootMessage);
  ((ConnId*)(p + 0x78))->Init(c, *c);
  ((Blob*)(p + 0xc8))->Copy(b);
  DW(0x180, *x);
}

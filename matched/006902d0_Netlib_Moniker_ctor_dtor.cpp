// STATUS: MATCH
// DOES: [Network] Creates the answer to a request for places in a party.
// NAME: PCNetwork::PartyJoinResponseMessage::PartyJoinResponseMessage_Send
// PartyJoinResponseMessage ctor (vtable 0xf3bd44): id from global, int, KeyPair copy, 0xb8-byte member via 0x63ef50,
// three bytes and an int.
extern void* vt_PortAddress;                  // 0xf0f4ec
extern void* vt_PartyJoinResponseMessage;     // 0xf3bd44
extern char NameBase_vftable;                 // 0xf0afd4
extern char KeyPair_vftable;                  // 0xf0cc38
extern int g_193f754;

struct Blob { int d[0xb8 / 4]; Blob* Copy(const Blob& o); };

struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
#pragma pack(push, 2)
struct Port { void* vt; char b; void Set() { b = 0; vt = &vt_PortAddress; } };
struct Addr10 { __int64 a; short b; };
struct Addr18 { __int64 a; __int64 b; short c; };
#pragma pack(pop)

struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
};
#pragma pack(push, 2)
struct KeyPair : NameBase {
  Addr10 a;
  Addr18 b;
  __forceinline void Init(const KeyPair& o) {
    vptr = &NameBase_vftable;
    name = o.name;
    vptr = &KeyPair_vftable;
    a = o.a;
    b = o.b;
  }
};
#pragma pack(pop)

namespace Netlib {
struct Moniker {
  Moniker(const int* id, const KeyPair& kp, const Blob& b, char c0, char c1, char c2, int x);
};
}

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 006902d0
Netlib::Moniker::Moniker(const int* id, const KeyPair& kp, const Blob& b, char c0, char c1, char c2, int x) {
  char* p = (char*)this;
  DW(0x4, g_193f754);
  ((Pair*)(p + 0x8))->Set();
  ((Pair*)(p + 0x10))->Set();
  ((Port*)(p + 0x18))->Set();
  DW(0x5c, 0x80000000);
  ((Pair*)(p + 0x60))->Set();
  VT(0x0, vt_PartyJoinResponseMessage);
  DW(0x68, *id);
  ((KeyPair*)(p + 0x6c))->Init(kp);
  ((Blob*)(p + 0xcc))->Copy(b);
  BY(0x184, c0);
  BY(0x185, c1);
  BY(0x186, c2);
  DW(0x188, x);
}

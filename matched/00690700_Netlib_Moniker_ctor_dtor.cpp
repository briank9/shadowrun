// STATUS: MATCH
// DOES: [Network] Fills the message that asks the leader of the party where the party is going.
// NAME: PCNetwork::PartyDestinationRequestMessage::PartyDestinationRequestMessage_00690700
// Netlib message ctor (vtable 0xf3bd88): UserIdentifier copy (null-checked base), two ints, KeyPair copy, member init via 0x63ef50, two flags.
extern void* vt_Msg_f3bd88;                   // 0xf3bd88
extern char NameBase_vftable;                 // 0xf0afd4
extern char UserId_vftable;                   // 0xf0afe0
extern char KeyPair_vftable;                  // 0xf0cc38
extern int g_193f768;

#pragma pack(push, 2)
struct Addr10 { __int64 a; short b; };
struct Addr18 { __int64 a; __int64 b; short c; };
#pragma pack(pop)

struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
};
struct __declspec(align(8)) IdBase { int lo, hi; };
struct UserId : NameBase, IdBase {
  void Init(const IdBase* i, const NameBase& n) {
    lo = i->lo; hi = i->hi;
    vptr = &NameBase_vftable;
    name = n.name;
    vptr = &UserId_vftable;
  }
};
#pragma pack(push, 2)
struct KPData { Addr10 a; Addr18 b; };
#pragma pack(pop)
struct KeyPair : NameBase {
  KPData d;
  __forceinline void Init(const KeyPair& o) {
    vptr = &NameBase_vftable;
    name = o.name;
    vptr = &KeyPair_vftable;
    d.a = o.d.a;
    d.b = o.d.b;
  }
};

namespace Netlib {
struct Moniker {
  Moniker(int a, const UserId* u, const int* x, const int* y, const KeyPair* k, const int* t, char f1, char f2);
};
}
struct Tail { void Init(const int* x); };  // 0x63ef50

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

// FUNCTION: 00690700
Netlib::Moniker::Moniker(int a, const UserId* u, const int* x, const int* y, const KeyPair* k, const int* t, char f1, char f2) {
  char* p = (char*)this;
  DW(0x4, g_193f768);
  DW(0x8, a);
  DW(0xc, 0);
  VT(0x0, vt_Msg_f3bd88);
  ((UserId*)(p + 0x10))->Init(u, *u);
  DW(0x60, *x);
  DW(0x64, *y);
  ((KeyPair*)(p + 0x68))->Init(*k);
  ((Tail*)(p + 0xc8))->Init(t);
  BY(0x180, f1);
  BY(0x181, f2);
}

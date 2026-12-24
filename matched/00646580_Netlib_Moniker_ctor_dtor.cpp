// STATUS: MATCH
// DOES: [Network] Creates the message with which a player asks the host to join the session.
// NAME: Netlib::DyconetJoinRequestMessage::DyconetJoinRequestMessage_Fill
// Netlib message ctor (vtable 0xf34820): MessengerMessage head, 10-byte addr, UserIdentifier + ConnectionIdentifier
// copies (null-checked bases), int(2) member, short string at +0x11c (has dtor -> EH state 0), 0xb8-byte member
// built out of line (0x63ef50), default ConnectionIdentifier at +0x1e0 then assigned from a user id.
extern void* vt_PortAddress;                  // 0xf0f4ec
extern void* vt_DyconetMessengerMessage;      // 0xf33eac
extern void* vt_Msg_f34820;                   // 0xf34820
extern char NameBase_vftable;                 // 0xf0afd4
extern char UserId_vftable;                   // 0xf0afe0
extern char ConnId_vftable;                   // 0xf0f36c
extern int g_153ceb8;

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
struct UserId : NameBase, IdBase {
  void Init(const IdBase* i, const NameBase& n) {
    lo = i->lo; hi = i->hi;
    vptr = &NameBase_vftable;
    name = n.name;
    vptr = &UserId_vftable;
  }
};
struct ConnId : NameBase, IdBase {
  void Init(const IdBase* i, const NameBase& n) {
    lo = i->lo; hi = i->hi;
    vptr = &NameBase_vftable;
    name = n.name;
    vptr = &ConnId_vftable;
  }
};
struct ConnId2 : NameBase, IdBase {
  ConnId2() { lo = 0; hi = 0x80000000; name.c[0] = 0; vptr = &ConnId_vftable; }
  void Assign(const IdBase* i) { lo = i->lo; hi = i->hi; name.c[0] = 0; }
};

struct Ty { int v; Ty(int x) : v(x) {} };
struct Str {
  short a; short b; short* p;
  Str() { a = 0; b = 0; p = &b; }
  ~Str();                      // 0x65eb00
  void Set(void* src);         // 0x65ec70
};
struct Tail { int d[0xb8 / 4]; Tail(const int* x); };  // 0x63ef50

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

struct Head {
  char raw[0x118];
  __forceinline Head(const Addr10* a, const UserId* u, const ConnId* c) {
    char* p = (char*)this;
    DW(0x4, g_153ceb8);
    ((Pair*)(p + 0x8))->Set();
    ((Pair*)(p + 0x10))->Set();
    ((Port*)(p + 0x18))->Set();
    DW(0x5c, 0x80000000);
    ((Pair*)(p + 0x60))->Set();
    VT(0x0, vt_DyconetMessengerMessage);
    *(Addr10*)(p + 0x68) = *a;
    VT(0x0, vt_Msg_f34820);
    ((UserId*)(p + 0x78))->Init(u, *u);
    ((ConnId*)(p + 0xc8))->Init(c, *c);
  }
};

namespace Netlib {
struct Moniker : Head {
  Ty f118;
  Str s11c;
  Tail t124;
  int f1dc;
  ConnId2 c1e0;
  Moniker(const Addr10* a, const UserId* u, const ConnId* c, const int* x, void* s, const int* t, int v, const UserId* u2);
};
}

// FUNCTION: 00646580
Netlib::Moniker::Moniker(const Addr10* a, const UserId* u, const ConnId* c, const int* x, void* s, const int* t, int v, const UserId* u2)
  : Head(a, u, c), f118(2), t124(t) {
  f118.v = *x;
  s11c.Set(s);
  f1dc = v;
  c1e0.Assign(u2);
}

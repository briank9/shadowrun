// STATUS: MATCH
// DOES: [Network] Creates the common part of a search for matches, with room for 100 session ids that could not be joined.
// NAME: Netlib::CGameSearchBase::CGameSearchBase
// Netlib::UserIdentifier::ctor_dtor (00657fe0): really the CGameSearchBase ctor (vtable 0xf36f00, dtor 006580c0):
// two-sentinel list at +8 (dtor 0x657f80 = the only EH state), buffer of cap*10 bytes from the net heap (tag 0x35),
// handle at +0x38, embedded UserIdentifier (vtable 0xf0afe0) at +0x40.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
extern void* vt_UserIdentifier;          // 0xf0afe0

struct LNode {
  int v;
  LNode* next;
  LNode* prev;
  LNode(LNode* p, LNode* n) : next(n), prev(p) {}
};

struct LList {
  LNode head;                            // +0x08
  LNode tail;                            // +0x14
  int count;                             // +0x20
  LList() : head(0, &tail), tail(&head, 0), count(0) {}
  ~LList();                              // 0x657f80
};

struct Buffer {
  int cap;                               // +0x24
  bool b28;                              // +0x28
  int x2c;                               // +0x2c
  int x30;                               // +0x30
  void* p;                               // +0x34
  Buffer() : cap(100) {
    IAlloc* al = g_alloc;
    p = al->Alloc(cap * 10, Tag(0x35));
    b28 = 1; x30 = 0; x2c = 0;
  }
};

struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} };

struct PairL { int lo; unsigned hi; void Set() { hi = 0x80000000; lo = 0; } };

struct UID {
  void* vt;                              // +0x40
  char b4;                               // +0x44
  char pad5[0x43];
  PairL id;                              // +0x88
  int x90;                               // +0x90
  UID() { id.Set(); b4 = 0; vt = &vt_UserIdentifier; }
};

struct UIDW {
  UID u;                                 // +0x40
  char b94;
  char b95;
  int x98;
  int x9c;
  int xa0;
  UIDW() { u.x90 = 0; b94 = 0; b95 = 0; x98 = 0; x9c = 0; xa0 = 0; }
};

namespace Netlib {
struct CGameSearchBase {
  int x4;
  LList list;                            // +0x08
  Buffer buf;                            // +0x24
  Hd h;                                  // +0x38
  UIDW uid;                              // +0x40
  CGameSearchBase();
  virtual ~CGameSearchBase();
};
}

// FUNCTION: 00657fe0
Netlib::CGameSearchBase::CGameSearchBase() {
}

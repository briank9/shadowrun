// STATUS: MATCH
// DOES: [Network] Creates the empty state of a session: no users, no machines, no host.
// NAME: Netlib::DyconetHiveState::DyconetHiveState
// Netlib::UserIdentifier::ctor_dtor (0065c550): object (vtable 0xf37590) with a two-sentinel list of UserIdentifier
// nodes at +8, a NetworkAddress member at +0xd0 (ctor 0x65ba80) and two more address members; returns this.
extern void* vt_Obj_f37590;              // 0xf37590
extern void* vt_UserIdentifier;          // 0xf0afe0
extern void* vt_0xf1c910;                // 0xf1c910
extern void* vt_0xf1eddc;                // 0xf1eddc

struct PairL { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };

struct UID {
  void* vt;                              // +0x00
  char b4;                               // +0x04
  char pad5[0x43];
  PairL id;                              // +0x48
  int pad50;
  UID() { id.Set(); b4 = 0; vt = &vt_UserIdentifier; }
};

struct UNode {
  UID v;                                 // +0x00
  UNode* next;                           // +0x54
  UNode* prev;                           // +0x58
  int pad5c;
  UNode(UNode* p, UNode* n) : next(n), prev(p) {}
};

struct UList {
  UNode head;                            // +0x00
  UNode tail;                            // +0x60
  int count;                             // +0xc0
  UList() : head(0, &tail), tail(&head, 0), count(0) {}
};

struct NetAddr {
  int d[0x63];
  NetAddr();                             // 0x65ba80
};

struct VBase {
  void* vt;
  VBase() { vt = &vt_Obj_f37590; }
};

struct HiWord { unsigned v; HiWord() : v(0x80000000) {} };

struct AddrC910 {                        // vtable 0xf1c910
  void* vt;                              // +0x00
  char b4;                               // +0x04
  char pad5[0x3f];
  HiWord hi;                             // +0x44
  AddrC910() { b4 = 0; vt = &vt_0xf1c910; }
};

struct Slot {
  int a;                                 // +0x00 (+0x25c)
  int kind;                              // +0x04 (+0x260)
  AddrC910 addr;                         // +0x08 (+0x264)
  Slot() : a(0), kind(3) {}
};

struct AddrEddc {                        // vtable 0xf1eddc
  void* vt;                              // +0x00
  char b4;                               // +0x04
  char pad5[0x3f];
  int x;                                 // +0x44
  AddrEddc() { x = 0; b4 = 0; vt = &vt_0xf1eddc; }
};

namespace Netlib {
struct UserIdentifier : VBase {
  int pad4;
  UList list;                            // +0x08
  int padcc;
  NetAddr addr;                          // +0xd0
  Slot slot;                             // +0x25c
  AddrEddc addr2;                        // +0x2ac
  UserIdentifier();
};
}

// FUNCTION: 0065c550
Netlib::UserIdentifier::UserIdentifier() {
}

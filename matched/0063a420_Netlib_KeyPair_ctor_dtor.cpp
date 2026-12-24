// STATUS: MATCH
// DOES: [Network] Creates the empty list of registered session keys.
// NAME: Netlib::KeyPairs::KeyPairs
// Netlib::KeyPair::ctor_dtor (0063a420): object with a flag byte at +0, a two-sentinel list at +4 (dtor 0x63a160,
// the only EH state) whose node ctor 0x63a170 is inlined, and a critical-section wrapper at +0x100 (ctor 0x6586f0).
extern void* vt_KeyPair;                 // 0xf0cc38

struct Flags2 { char a; char pad[9]; char b; void Set() { a = 1; b = 1; } };
struct KP { void* vt; char b4; char pad5[0x3f]; Flags2 f; char padf[1]; void Init() { b4 = 0; vt = &vt_KeyPair; f.Set(); } };

struct K0 {
  char b0;                               // +0x00
  char pad1[0xb];
  K0() { b0 = 1; }
};
struct NM {
  char c;                                // +0x00
  char padd[3];
  int d;                                 // +0x04
  KP kp;                                 // +0x08
  NM() { c = 0; d = 0; kp.Init(); }
};
struct NVal {
  K0 k;                                  // +0x00
  NM m;                                  // +0x0c
};

struct LNode {
  NVal v;                                // +0x00
  char pad64[0x74 - 0x64];
  LNode* next;                           // +0x74
  LNode* prev;                           // +0x78
  LNode(LNode* p, LNode* n) : next(n), prev(p) {}
};

struct NodeList {
  LNode head;                            // +0x00
  LNode tail;                            // +0x7c
  int count;                             // +0xf8
  NodeList() : head(0, &tail), tail(&head, 0), count(0) {}
  ~NodeList();                           // 0x63a160
};

struct CritSect {
  int d[0x10];
  CritSect();                            // 0x6586f0
};

namespace Netlib {
struct KeyPair {
  char flag;                             // +0x00
  NodeList list;                         // +0x04
  CritSect cs;                           // +0x100
  KeyPair();
};
}

// FUNCTION: 0063a420
Netlib::KeyPair::KeyPair() {
  flag = 0;
}

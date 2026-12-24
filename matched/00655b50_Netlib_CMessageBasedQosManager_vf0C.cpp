// STATUS: MATCH
// DOES: [Network] Finds the question that belongs to a found match.
// NAME: Netlib::CMessageBasedQosManager::FindProber
int Mem_CompareBytesN_00636b90(const void* a, const void* b, int n);
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Addr {
  bool wild;
  char pad_1;
  unsigned char id[8];
  bool Wild() const { return wild; }
  const unsigned char* Id() const { return id; }
};
struct Blob18 { short d[9]; };

struct KeyBody { int d[16]; };
struct KeyBase { virtual void v0(); KeyBody b;
  __forceinline KeyBase(const KeyBase& o) : b(o.b) {} };
struct KeyPair : KeyBase {
  virtual void v0();
  Addr addr;                     // +0x44
  Blob18 extra;                  // +0x4e
  __forceinline KeyPair(const KeyPair& o) : KeyBase(o), addr(o.addr), extra(o.extra) {}
};

inline bool Same(const Addr& k, KeyPair i) {
  if (k.Wild()) return i.addr.Wild();
  return Mem_CompareBytesN_00636b90(k.Id(), i.addr.Id(), 8) == 0;
}

struct Owner {
  char pad_0[0x1f0];
  Addr addr;                     // +0x1f0
};

struct Peer {
  virtual void v0();
  virtual bool IsActive();
  char pad_4[8];
  KeyPair key;                   // +0x0c
  char pad_6c[0x78 - 0x6c];
  Owner* owner;                  // +0x78
};
struct Node { Peer* obj; Node* next; };

namespace Netlib {
struct CMessageBasedQosManager {
  virtual void v0();
  char pad_4[0x36c4 - 4];
  Node* head;                    // +0x36c4
  char pad_36c8[4];
  Node endNode;                  // +0x36cc
  char pad_36d4[4];
  unsigned count;                // +0x36d8
  Peer* vf0C(Owner* o);
};

// FUNCTION: 00655b50
Peer* CMessageBasedQosManager::vf0C(Owner* o)
{
  NetLock lock;
  Peer* found = 0;
  if (o != 0 && count > 0) {
    Node* p = head;
    Addr key = o->addr;
    while (p != &endNode) {
      Peer* c = p->obj;
      p = p->next;
      if (c != 0 && c->IsActive()) {
        if (Same(key, c->key) && o == c->owner)
          found = c;
      }
    }
  }
  return found;
}
}

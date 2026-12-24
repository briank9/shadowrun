// STATUS: MATCH
// DOES: [Network] Finds the connection test of a found match.
// NAME: Netlib::CQosManager::FindLookup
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

struct Info {
  virtual void v0();
  char pad_4[0x40];
  Addr addr;                     // +0x44
  char pad_4e[0x60 - 0x4e];
};

inline bool Same(const Addr& k, const Info& i) {
  if (k.Wild()) return i.addr.Wild();
  return Mem_CompareBytesN_00636b90(k.Id(), i.addr.Id(), 8) == 0;
}

struct Owner {
  char pad_0[0x1f0];
  Addr addr;                     // +0x1f0
};

struct Peer {
  char pad_0[0x50];
  Owner* owner;                  // +0x50
  char pad_54[4];
  bool active;                   // +0x58
  Info GetInfo();                // 0x653fe0
};
struct Node { Peer* obj; Node* next; };

struct CQosManager {
  virtual void v0();
  char pad_4[0x271c - 4];
  Node* head;                    // +0x271c
  char pad_2720[4];
  Node endNode;                  // +0x2724
  char pad_272c[4];
  unsigned count;                // +0x2730
  Peer* FindPeerByAddress(Owner* o);
};

// FUNCTION: 00655550
Peer* CQosManager::FindPeerByAddress(Owner* o)
{
  NetLock lock;
  Peer* found = 0;
  if (o != 0 && count > 0) {
    Node* p = head;
    Addr key = o->addr;
    while (p != &endNode) {
      Peer* c = p->obj;
      p = p->next;
      if (c != 0 && c->active) {
        if (Same(key, c->GetInfo()) && o == c->owner)
          found = c;
      }
    }
  }
  return found;
}

// STATUS: MATCH
// DOES: [Network] Takes a found match out of the queue for connection tests.
// NAME: Netlib::CQosManager::Remove
void __stdcall Ordinal_72(int h);
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Peer {
  bool used;
  char pad_1[0x28 - 1];
  int field_28;
  char pad_2c[0x34 - 0x2c];
  int field_34;
  char pad_38[0x48 - 0x38];
  int field_48;
  int field_4c;
  int field_50;
  int field_54;
  char field_58;
  char field_59;
  char field_5a;
  char field_5b;
  char field_5c;
  char field_5d;
  bool Reset() {
    if (field_4c != 0) {
      Ordinal_72(field_4c);
    }
    field_28 = 0;
    field_34 = 0;
    field_48 = 0;
    field_4c = 0;
    field_54 = 0;
    field_59 = 0;
    field_5a = 0;
    field_5b = 0;
    field_5c = 0;
    field_50 = 0;
    field_58 = 0;
    field_5d = 0;
    return true;
  }
};
struct PeerList { void Erase(Peer* const& p); };   // 0x656340

namespace Netlib {
struct CQosManager {
  virtual void v0();
  int freeTop;                   // +0x4
  Peer* freeList[(0x2718 - 8) / 4];   // +0x8
  PeerList peers;                // +0x2718
  Peer* FindPeer(unsigned int addr);   // 0x655550
  __forceinline void Release(Peer* p, Peer* q, bool& r) {
    if (p != 0) {
      r = p->Reset();
      peers.Erase(q);
      p->used = false;
      --freeTop;
      freeList[freeTop] = p;
    }
  }
  bool vf03(unsigned int addr);
};
}

// FUNCTION: 00656430
bool Netlib::CQosManager::vf03(unsigned int addr)
{
  NetLock lock;
  bool r = false;
  Peer* p = FindPeer(addr);
  Release(p, p, r);
  return r;
}

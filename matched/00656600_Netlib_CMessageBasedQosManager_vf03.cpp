// STATUS: MATCH
// DOES: [Network] Takes a found match out of the queue of those whose host will be asked.
// NAME: Netlib::CMessageBasedQosManager::Remove
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Prober {
  virtual void v0(); virtual void v1(); virtual void Stop(); virtual void v3();
  virtual void v4(); virtual void Cancel();
  char pad_4[4];
  bool active;                   // +0x8
};
struct ProberList { void Erase(Prober* const& p); };   // 0x656390

namespace Netlib {
struct CMessageBasedQosManager {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual Prober* Find(int id);
  int pad_4;
  int freeTop;                   // +0x8
  Prober* freeList[(0x36c0 - 0xc) / 4];   // +0xc
  ProberList active;             // +0x36c0
  char pad_36c1[0x36dc - 0x36c1];
  Prober* current;               // +0x36dc
  __forceinline void Release(Prober* q) {
    Prober* p = q;
    if (q != 0) {
      q->Stop();
      active.Erase(p);
      if (current == q) {
        current->Cancel();
        current = 0;
      }
      q->Stop();
      q->active = false;
      --freeTop;
      freeList[freeTop] = q;
    }
  }
  bool vf03(int id);
};
}

// FUNCTION: 00656600
bool Netlib::CMessageBasedQosManager::vf03(int id)
{
  NetLock lock;
  Prober* p = Find(id);
  Release(p);
  return false;
}

// STATUS: MATCH
// DOES: [Network] Puts a found match into the queue of those whose host will be asked.
// NAME: Netlib::CMessageBasedQosManager::Add
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Arg;

struct Msg {
  virtual bool Init(Arg* a);
  virtual void v1();
  virtual void Reset();
  int field_04;
  bool inUse;                    // +0x08
};

struct MsgList {
  void PushBack(Msg* const& m);
};

namespace Netlib {
struct CMessageBasedQosManager {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual int Check(Arg* a);     // +0x30
  int pad_4;
  unsigned count;                // +0x08
  Msg* items[99];                // +0x0c
  char pad_198[0x36c0 - 0x198];
  MsgList queue;                 // +0x36c0
  Msg* Alloc() {
    Msg* m = 0;
    if (count < 99) {
      m = items[count];
      items[count] = 0;
      ++count;
      m->inUse = true;
    }
    return m;
  }
  void Release(Msg* m) {
    m->Reset();
    m->inUse = false;
    --count;
    items[count] = m;
  }
  __forceinline bool Submit(Msg* m, Arg* a) {
    Msg* p = m;
    if (p != 0 && p->Init(a)) {
      queue.PushBack(m);
      return true;
    }
    Release(p);
    return false;
  }
  bool vf01(Arg* a);
};
}

// FUNCTION: 00655a80
bool Netlib::CMessageBasedQosManager::vf01(Arg* a)
{
  NetLock lock;
  bool r = false;
  int c = Check(a);
  if (c == 0)
    r = Submit(Alloc(), a);
  return r;
}

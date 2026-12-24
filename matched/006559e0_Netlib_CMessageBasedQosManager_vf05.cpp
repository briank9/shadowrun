// STATUS: MATCH
// DOES: [Network] Tells whether the hosts of all found matches have been asked.
// NAME: Netlib::CMessageBasedQosManager::IsFinished
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Conn {
  char pad_0[0x81];
  bool done;                     // +0x81
};
struct Node { Conn* obj; Node* next; };

namespace Netlib {
struct CMessageBasedQosManager {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual unsigned v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual bool v13();
  char pad_4[0x36c4 - 4];
  Node* head;                    // +0x36c4
  char pad_36c8[4];
  Node endNode;                  // +0x36cc
  bool vf05();
};
}

// FUNCTION: 006559e0
bool Netlib::CMessageBasedQosManager::vf05()
{
  NetLock lock;
  bool r = !v13();
  if (r && v4() > 0) {
    Node* p = head;
    while (p != &endNode && r) {
      Conn* c = p->obj;
      p = p->next;
      if (c != 0)
        r = c->done;
    }
  }
  return r;
}

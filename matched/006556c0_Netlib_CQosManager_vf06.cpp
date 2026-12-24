// STATUS: MATCH
// DOES: [Network] Carries all running connection tests on for one step.
// NAME: Netlib::CQosManager::Update
// Netlib::CQosManager::vf06: under the net lock, steps every connection in the list whose state is not 4/5.
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Conn {
  char pad_0[0x54];
  int state;                     // +0x54
  void StepStateMachine();       // 0x6552c0
};
struct Node { Conn* obj; Node* next; };

struct CQosManager {
  virtual void v0();
  char pad_4[0x271c - 4];
  Node* head;                    // +0x271c
  char pad_2720[4];
  Node endNode;                  // +0x2724
  char pad_272c[4];
  unsigned count;                // +0x2730
  char pad_2734[4];
  bool active;                   // +0x2738
  void vf06();
};

// FUNCTION: 006556c0
void CQosManager::vf06()
{
  NetLock lock;
  if (active && count > 0) {
    Node* p = head;
    while (p != &endNode) {
      Conn* c = p->obj;
      p = p->next;
      if (c != 0 && c->state != 4 && c->state != 5)
        c->StepStateMachine();
    }
  }
}

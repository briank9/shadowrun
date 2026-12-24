// STATUS: MATCH
// DOES: [Network] Puts a change of the world, such as a purchase or a death, into the queue of changes to apply.
// NAME: ObjectManager_QueueWorldChange
#include <windows.h>
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Th() const { return f6c; }
  bool On(int lvl) const { return (f9 != 0 || fa != 0 || fb != 0) && lvl >= Th(); }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    return obj->On(level);
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Change { int pad_0[2]; int id; };

struct Node { Node* next; Node* prev; Change* val; };
struct List {
  Node* dummy;
  Node* head;
  unsigned size;
  Node* Buynode(Node* next, Node* prev, Change* const& val);
  void Incsize(unsigned n);
  void push_back(Change* const& v) {
    Node* h = head;
    Node* pv = h->prev; Node* n = Buynode(h, pv, v);
    Incsize(1);
    h->prev = n;
    n->prev->next = n;
  }
};

struct Queue {
  List list;
  CRITICAL_SECTION cs;
  void Push(Change* const& c) {
    EnterCriticalSection(&cs);
    list.push_back(c);
    LeaveCriticalSection(&cs);
  }
};

extern int g_applyCount;

struct StateOfWorld {
  char pad_0[0x1a0];
  Queue q;
  void QueueApply(Change* c);
};

// FUNCTION: 007249d0
void StateOfWorld::QueueApply(Change* c) {
  NetLock lock;
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldapply");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "Apply State Change: %d", c->id);
  g_applyCount++;
  q.Push(c);
}

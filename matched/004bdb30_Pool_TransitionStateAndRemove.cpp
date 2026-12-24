// STATUS: MATCH
// DOES: [Files] Changes the priority of a waiting read command and moves it to its new place in the queue.
// NAME: ReadQueue::ChangePriority
// Pool_TransitionStateAndRemove: under the critical section at +0xc, moves the entry's state word (+0x1c) from
// owner `from` (top byte) in state 2 to owner `to`; then removes the entry's node from the std::list at +4 and
// re-inserts it at its sorted place (lower_bound with a predicate + list::insert inlined).
struct Entry {
  char pad_0[0x1c];
  volatile unsigned state;                                // +0x1c
};

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dest, long exchange, long comparand);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Node { Node* _Next; Node* _Prev; Entry* _Myval; };

struct Iter {
  Node* _Ptr;
  Iter() {}
  Iter(Node* p) : _Ptr(p) {}
};

bool EntryLess(Entry* const& a, Entry* const& b);
Iter LowerBound(Iter first, Iter last, Entry* const& val, bool (*pred)(Entry* const&, Entry* const&), int*);

struct CritSec {
  int cs[6];
};
struct Guard {
  CritSec* c;
  Guard(CritSec* p) { c = p; EnterCriticalSection(p); }
  ~Guard() { LeaveCriticalSection(c); }
};

inline Node* Find(Node* first, Node* last, Entry* const& v) {
  for (; first != last; first = first->_Next)
    if (first->_Myval == v) break;
  return first;
}

struct Sub {
  int alnod;
  Node* _Myhead;                                 // +0x04
  unsigned _Mysize;                              // +0x08
  CritSec cs;                                    // +0x0c
  Node* _Buynode(Node* next, Node* prev, Entry* const& v);   // 0x4bd3a0
  void _Incsize(unsigned n);                                 // 0x4bd180
  int TransitionState(Entry* e, int from, int to);
};

// FUNCTION: 004bdb30
int Sub::TransitionState(Entry* e, int from, int to) {
  Guard g(&cs);
  volatile unsigned* p = &e->state;
  unsigned v = *p;
  unsigned old;
  do {
    old = v;
    if ((int)v >> 24 != from || (v & 0x70000) != 0x20000)
      return 0;
    v = InterlockedCompareExchange((long volatile*)p, v & 0xffffff | to << 24, v);
  } while (v != old);
  Node* n = Find(_Myhead->_Next, _Myhead, e);
  if (n != _Myhead) {
    n->_Prev->_Next = n->_Next;
    n->_Next->_Prev = n->_Prev;
    Mem_FreeOrRelease(n, g_heap);
    --_Mysize;
  }
  Node* where = LowerBound(Iter(_Myhead->_Next), Iter(_Myhead), e, EntryLess, 0)._Ptr;
  Node* nn = _Buynode(where, where->_Prev, e);
  _Incsize(1);
  where->_Prev = nn;
  nn->_Prev->_Next = nn;
  return 1;
}

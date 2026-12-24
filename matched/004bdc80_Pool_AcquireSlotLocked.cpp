// STATUS: MATCH
// DOES: [Files] Puts a read command into the queue, sorted by priority and place in the file.
// NAME: ReadQueue::Add
// Pool_AcquireSlotLocked: under the critical section at +0xc, moves the entry's state word (+0x1c) into state 2
// (bumping the low 16-bit counter) with InterlockedCompareExchange, then inserts the entry into the sorted
// std::list at +4 (lower_bound with a predicate + list::insert inlined).
// NOTE: InterlockedCompareExchange is called through a plain function pointer variable that stands for its import slot
// (0x0198b128). With the normal dllimport declaration cl moves the slot load out of the retry loop into ebp (62.5%);
// the original does not. The pointer variable is a no-code knob, the real declaration is not known.
struct Entry {
  char pad_0[0x1c];
  unsigned state;                                // +0x1c
};

extern long (__stdcall* g_impInterlockedCompareExchange)(long volatile* dest, long exchange, long comparand);   // 0x0198b128
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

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
  Guard(CritSec* p) : c(p) { EnterCriticalSection(c); }
  ~Guard() { LeaveCriticalSection(c); }
};

struct Sub {
  int alnod;
  Node* _Myhead;                                 // +0x04
  unsigned _Mysize;                              // +0x08
  CritSec cs;                                    // +0x0c
  Node* _Buynode(Node* next, Node* prev, Entry* const& v);   // 0x4bd3a0
  void _Incsize(unsigned n);                                 // 0x4bd180
  void AcquireSlot(Entry* e);
};

__forceinline bool MarkState(unsigned* p) {
  unsigned v = *p;
  unsigned old;
  do {
    old = v;
    if ((v & 0x70000) == 0x70000) return false;
    v = g_impInterlockedCompareExchange((long volatile*)p, ((v + 1) & 0xffff) | (v & 0xfffa0000) | 0x20000, v);
  } while (v != old);
  return true;
}

// FUNCTION: 004bdc80
void Sub::AcquireSlot(Entry* e) {
  Guard g(&cs);
  if (MarkState(&e->state)) {
    Node* where = LowerBound(Iter(_Myhead->_Next), Iter(_Myhead), e, EntryLess, 0)._Ptr;
    Node* n = _Buynode(where, where->_Prev, e);
    _Incsize(1);
    where->_Prev = n;
    n->_Prev->_Next = n;
  }
}

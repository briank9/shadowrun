// STATUS: MATCH
// DOES: [Files] Takes a waiting read command out of the queue and marks it as cancelled.
// NAME: ReadQueue::Remove
// List_RemoveHandle: under the critical section at +0xc, moves the entry's state word (+0x1c) from 2 to 7 with
// InterlockedCompareExchange; on success unlinks the list node (std::list at +4) whose value is the entry.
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

struct CritSec {
  int cs[6];
};
struct Guard {
  CritSec* c;
  Guard(CritSec* p) : c(p) { EnterCriticalSection(c); }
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
  int RemoveHandle(Entry* e);
};

// FUNCTION: 004bd4c0
int Sub::RemoveHandle(Entry* e) {
  Guard g(&cs);
  unsigned v = e->state;
  unsigned cmp = v & 0xfffa0002 | 0x20002;
  unsigned xchg = cmp & 0xffff0001 | 0x70001;
  unsigned r = InterlockedCompareExchange((long volatile*)&e->state, xchg, cmp);
  if (r == cmp) {
    Node* n = Find(_Myhead->_Next, _Myhead, e);
    if (n != _Myhead) {
      n->_Prev->_Next = n->_Next;
      n->_Next->_Prev = n->_Prev;
      Mem_FreeOrRelease(n, g_heap);
      --_Mysize;
    }
    return 1;
  }
  return 0;
}

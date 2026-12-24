// STATUS: 98.8% improved from 59.1%: &chunks[j] + J_(c->flags + 1), volatile item read, J_(MakeReadCommand), Insert with named head->next + key locals; left: rem imul scheduled after the chunks load (4 insns, inert to ~400 source/join variants)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Submits a read of a mapped file: queues a read for every 320 KiB chunk of the range that is not loaded yet, starts it or raises its priority, and completes the request at once when everything is already loaded.
// NAME: MappedFile::SubmitRead
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <new>

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dest, long exch, long comp);

void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_cmdHeap;

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct WordCell {
  unsigned value;
  unsigned AddMask(int n);           // 004bcb60
};

struct MappedFile;
struct Request;
struct Node {
  Node* next;
  Node* prev;
  Request* value;
};
struct Iter {
  Node* node;
  Iter(Node* p) : node(p) {}
};
typedef bool (*Compare)(Request*, Request*);
bool CompareRequests(Request*, Request*);
Iter List_LowerBoundCompare(Node* begin, Node* end, Request* const& key, Compare cmp, int);
struct RequestList {
  int alloc;
  Node* head;
  int size;
  Node* Buynode(Node*, Node*, Request* const&);
  void Grow(unsigned);
  __forceinline void Insert(Request* req) {
    Node* f = head->next;
    Request* key = req;
    Node* pos = List_LowerBoundCompare(f, head, key, CompareRequests, 0).node;
    Node* node = Buynode(pos, pos->prev, key);
    Grow(1);
    pos->prev = node;
    node->prev->next = node;
  }
};

struct ReadCommand {
  int pad[7];
  WordCell cell;                     // +0x1c
  unsigned pad20;
  RequestList requests;
  ReadCommand(MappedFile* owner, unsigned first, unsigned last, int prio) throw();   // 004994c0
  int Release(int n);                // 004bce40
  void AddRequest(Request* r) { requests.Insert(r); }
  static void* operator new(unsigned int sz) {
    void* p = Mem_AllocWithTlsHeap(sz, g_cmdHeap);
    if (!p) throw std::bad_alloc();
    return p;
  }
};

inline ReadCommand* MakeReadCommand(MappedFile* p, const unsigned& idx, int prio) { return new ReadCommand(p, idx, idx, prio); }

struct WaitTime { float a, b, c, d; };

struct Waiter {
  int RunAndWaitIdle(ReadCommand* it, int prio, int target, WaitTime* t);   // 004be080
  void SignalAndWait(ReadCommand* it, int target, WaitTime* t);            // 004be0e0
};

struct Chunk {
  unsigned flags;
  ReadCommand* item;                        // +0x04
  int pad[8];
};

struct Request {
  virtual void Destroy();
  virtual void Complete(MappedFile*);
  unsigned refs;
  unsigned addr, size;
  int priority;
  unsigned mappedAddr;
  Chunk* previous;
};

struct MappedFile {
  int pad_0[4];
  Chunk* chunks;          // +0x10
  int pad_14[5];
  Waiter* waiter;         // +0x28
  _CRITICAL_SECTION cs;   // +0x2c
  Chunk* At(int i) { return J_(&chunks[i]); }
  void SubmitRead(Request* req);
};

// FUNCTION: 00499d20
void MappedFile::SubmitRead(Request* req)
{
  unsigned i0 = req->addr / 0x50000;
  unsigned i1 = (req->addr + req->size - 1) / 0x50000;
  ScopedLock lock(&cs);
  // Each 320 KiB chunk stores the mapped base address in the upper 16 bits.
  unsigned rem = req->addr - i0 * 0x50000;
  Chunk* first = At(i0);
  req->mappedAddr = (first->flags & 0xffff0000) + rem;
  Chunk* pending = 0;
  Chunk* previous = 0;
  for (unsigned j = i0; j <= i1; j++) {
    Chunk* c = &chunks[j];
    c->flags = J_(c->flags + 1);
    switch (*(volatile unsigned*)&c->flags & 0xc000) {
    case 0:
      *(volatile unsigned*)&c->flags = J_((*(volatile unsigned*)&c->flags & 0xffff7fff) | 0x4000);
      // Fall through to queue the read.
    case 0x4000:
    case 0x8000:
      previous = pending;
      pending = c;
      if (!*(ReadCommand* volatile*)&c->item)
        c->item = J_(MakeReadCommand(this, j, req->priority));
    }
  }
  // Link this request to the last pending read, or complete it immediately.
  req->previous = previous;
  if (pending) {
    pending->item->AddRequest(req);
    ++req->refs;
    for (unsigned i = i0; i <= i1; i++) {
      Chunk* c = At(i);
      while ((*(volatile unsigned*)&c->flags & 0xc000) != 0xc000) {
        ReadCommand* it = c->item;
        it->cell.AddMask(1);
        unsigned v = it->cell.value;
        // Try to start the read. An existing read may need a priority increase.
        unsigned cmp;
        do {
          cmp = v & 0xfff8ffff;
          v = InterlockedCompareExchange((long volatile*)&it->cell.value, (v & 0xfff9ffff) | 0x10000, cmp);
          if (v == cmp) {
            LeaveCriticalSection(&cs);
            WaitTime t;
            t.a = 0.0f; t.b = 0.0f; t.c = 0.5f; t.d = 1.0f;
            waiter->SignalAndWait(it, req->priority, &t);
            EnterCriticalSection(&cs);
            goto done;
          }
        } while (((cmp ^ v) & 0x70000) == 0);
        int prio = (int)v >> 24;
        if (prio >= req->priority)
          goto done;
        LeaveCriticalSection(&cs);
        {
          WaitTime t;
          t.a = 0.0f; t.b = 0.0f; t.c = 0.5f; t.d = 1.0f;
          int ok = waiter->RunAndWaitIdle(it, prio, req->priority, &t);
          EnterCriticalSection(&cs);
          if (ok)
            goto done;
          it->Release(1);
        }
        continue;
done:
        it->Release(1);
        break;
      }
    }
  } else {
    req->Complete(this);
  }
}

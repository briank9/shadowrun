// STATUS: 23.7% - unneeded volatile removed; same code shape/length (816 b); register allocation differs: loop-1 index in ebx (orig keeps i0 in ebx, index in the dead size slot)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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

struct Pool;

struct Item {
  int pad[7];
  WordCell cell;                     // +0x1c
  int pad2[4];
  Item(Pool* owner, unsigned first, unsigned last, int prio) throw();   // 004994c0
  int Release(int n);                // 004bce40
  static void* operator new(unsigned int sz) {
    void* p = Mem_AllocWithTlsHeap(sz, g_cmdHeap);
    if (!p) throw std::bad_alloc();
    return p;
  }
};

inline Item* MakeItem(Pool* p, const unsigned& idx) { return new Item(p, idx, idx, 0x7f); }

inline void EnsureItem(Item*& slot, Pool* p, const unsigned& idx) { Item* it = slot; if (!it) slot = new Item(p, idx, idx, 0x7f); }

struct WaitTime { float a, b, c, d; };

struct Waiter {
  int RunAndWaitIdle(Item* it, int prio, int target, WaitTime* t);   // 004be080
  void SignalAndWait(Item* it, int target, WaitTime* t);            // 004be0e0
  void Wait(Item* it, WaitTime* t);                                 // 004bcc70
};

struct Chunk {
  unsigned flags;
  Item* item;                        // +0x04
  Item* Item0() const { return item; }
  int pad[8];
};

struct Pool {
  int pad_0[4];
  Chunk* chunks;          // +0x10
  int pad_14[5];
  Waiter* waiter;         // +0x28
  _CRITICAL_SECTION cs;   // +0x2c
  Chunk* At(int i) { return &chunks[i]; }
  unsigned AcquireRange(unsigned addr, int size);
};

// FUNCTION: 004999d0
unsigned Pool::AcquireRange(unsigned addr, int size)
{
  unsigned i0 = addr / 0x50000;
  unsigned i1 = (addr + size - 1) / 0x50000;
  ScopedLock lock(&cs);
  for (unsigned j = i0; j <= i1; j++) {
    Chunk* c = At(j);
    c->flags = At(j)->flags + 1;
    switch (*(volatile unsigned*)&c->flags & 0xc000) {
    case 0:
      *(unsigned*)&c->flags = (*(unsigned*)&c->flags & 0xffff7fff) | 0x4000;
    case 0x4000:
    case 0x8000:
      if (c->item == 0)
        c->item = MakeItem(this, j);
    }
  }
  for (unsigned i = i0; i <= i1; i++) {
    Chunk* c = At(i);
    while ((*(unsigned*)&c->flags & 0xc000) != 0xc000) {
      Item* it = c->item;
      it->cell.AddMask(1);
      unsigned v = it->cell.value;
      unsigned r, cmp;
      do {
        cmp = v & 0xfff8ffff;
        r = InterlockedCompareExchange((long volatile*)&it->cell.value, (v & 0xf8ffff) | 0x7f010000, cmp);
        if (r == cmp) {
          LeaveCriticalSection(&cs);
          WaitTime t;
          t.a = 0.0f; t.b = 0.0f; t.c = 0.5f; t.d = 1.0f;
          waiter->SignalAndWait(it, 0x7f, &t);
          EnterCriticalSection(&cs);
          goto done;
        }
        v = r;
        cmp ^= r;
      } while ((cmp & 0x70000) == 0);
      int prio = (int)r >> 24;
      LeaveCriticalSection(&cs);
      if (prio >= 0x7f) {
        WaitTime t;
        t.a = 0.0f; t.b = 0.0f; t.c = 0.5f; t.d = 1.0f;
        waiter->Wait(it, &t);
        EnterCriticalSection(&cs);
        goto done;
      }
      {
        WaitTime t;
        t.a = 0.0f; t.b = 0.0f; t.c = 0.5f; t.d = 1.0f;
        int ok = waiter->RunAndWaitIdle(it, prio, 0x7f, &t);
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
  unsigned rem = addr % 0x50000;
  Chunk* e = At(i0);
  return (e->flags & 0xffff0000) + rem;
}

// STATUS: MATCH
// FILLER: no-code knobs: J_ value joins; volatile loop index vj with a separate plain counter o for the address; _ReadWriteBarrier() pins the item load
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a part of a package into memory and waits for it when asked to.
// NAME: MappedFile::AcquireRange
#include <new>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }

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

inline void EnsureItem(Item* volatile& slot, Pool* p, const unsigned& idx) { Item* it = slot; _ReadWriteBarrier(); if (it == 0) { it = new Item(p, idx, idx, 0x7f); slot = it; } } // FILLER: see the header

inline void EnsureItemV(Item* volatile& slot, Pool* p, volatile unsigned& vj) { Item* it = slot; unsigned k; if (!J_(it)) slot = new Item(p, k, (k = vj), 0x7f); }

inline unsigned Idx(const unsigned& a) { return a / 0x50000; }
struct WaitTime { float a, b, c, d; };

struct Waiter {
  int RunAndWaitIdle(Item* it, int prio, int target, WaitTime* t);   // 004be080
  void SignalAndWait(Item* it, int target, WaitTime* t);            // 004be0e0
  void Wait(Item* it, WaitTime* t);                                 // 004bcc70
};

struct Chunk {
  volatile unsigned flags;
  Item* volatile item;                        // +0x04
  Item* Item0() const { return item; }
  int pad[8];
};

struct Pool {
  int pad_0[4];
  Chunk* chunks;          // +0x10
  int pad_14[5];
  Waiter* waiter;         // +0x28
  _CRITICAL_SECTION cs;   // +0x2c
  Chunk* At(const unsigned& i) { return &chunks[i]; }
  unsigned AcquireRange(unsigned addr, int size);
};

// FUNCTION: 004999d0
unsigned Pool::AcquireRange(unsigned addr, int size)
{
  unsigned i0 = Idx(addr);
  unsigned i1 = Idx(addr + size - 1);
  ScopedLock lock(&cs);
  volatile unsigned vj = i0;
  if (i0 <= i1) { unsigned o = i0, n; do {
    Chunk* c = At(o);
    c->flags = J_(c->flags) + 1; // FILLER: see the header
    switch (c->flags & 0xc000) {
    case 0:
      c->flags = (c->flags & 0xffff7fff) | 0x4000;
    case 0x4000:
    case 0x8000:
      EnsureItem(c->item, this, (const unsigned&)vj);
    }
    n = vj + 1; vj = n; ++o; if (n > i1) break;
  } while (1); }
  for (unsigned i = i0; i <= i1; i++) {
    Chunk* c = At(i);
    while ((c->flags & 0xc000) != 0xc000) {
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
        cmp = J_(cmp) ^ r; // FILLER: see the header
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
  unsigned rem = addr - i0 * 0x50000;
  Chunk* e = At(J_(i0)); // FILLER: see the header
  return (e->flags & 0xffff0000) + rem;
}

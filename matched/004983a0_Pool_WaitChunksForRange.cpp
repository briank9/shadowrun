// STATUS: MATCH
// DOES: [Loading] Waits until a part of a package is in memory.
// NAME: MappedFile::WaitForRange
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct WordCell {
  unsigned value;
  unsigned AddMask(int n);           // 004bcb60
};

struct Item {
  int pad[7];
  WordCell cell;                     // +0x1c
  int Release(int n);                // 004bce40
};

struct WaitTime { float a, b, c, d; };

struct Waiter {
  void Wait(Item* it, WaitTime* t);  // 004bcc70
};

struct Chunk {
  volatile unsigned flags;
  Item* item;                        // +0x04
  int pad[8];
};

struct Pool {
  int pad_0[4];
  Chunk* chunks;          // +0x10
  int pad_14[5];
  Waiter* waiter;         // +0x28
  _CRITICAL_SECTION cs;   // +0x2c
  unsigned WaitChunksForRange(unsigned addr, int size);
};

// FUNCTION: 004983a0
unsigned Pool::WaitChunksForRange(unsigned addr, int size)
{
  unsigned i0 = addr / 0x50000;
  unsigned i1 = (addr + size - 1) / 0x50000;
  Chunk* base = chunks;
  Chunk* c = &base[i0];
  Chunk* last = &base[i1];
  ScopedLock lock(&cs);
  for (; c <= last; ++c) {
    Item* it = c->item;
    if (it) {
      it->cell.AddMask(1);
      LeaveCriticalSection(&cs);
      WaitTime t;
      t.a = 0.0f; t.b = 0.0f; t.c = 0.5f; t.d = 1.0f;
      waiter->Wait(it, &t);
      EnterCriticalSection(&cs);
      it->Release(1);
    }
  }
  unsigned rem = addr % 0x50000;
  Chunk* e = &chunks[i0];
  return (e->flags & 0xffff0000) + rem;
}

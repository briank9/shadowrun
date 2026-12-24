// STATUS: MATCH
// DOES: [Loading] Moves the reading of a part of a package forward in the queue and waits until it is in memory.
// NAME: MappedFile::WaitForRangeWithPriority
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct WordCell {
  volatile unsigned value;
  unsigned AddMask(int n);           // 004bcb60
};

struct Item {
  int pad[7];
  WordCell cell;                     // +0x1c
  int Release(int n);                // 004bce40
};

struct WaitTime { float a, b, c, d; };

struct Job {
  int RunAndWaitIdle(Item* it, int cur, int level, WaitTime* t);  // 004be080
};

struct Chunk {
  volatile unsigned flags;
  Item* item;                        // +0x04
  int pad[8];
};

struct Range {
  int pad[2];
  unsigned addr;   // +8
  int size;        // +0xc
};

struct Pool {
  int pad_0[4];
  Chunk* chunks;          // +0x10
  int pad_14[5];
  Job* job;               // +0x28
  _CRITICAL_SECTION cs;   // +0x2c
  unsigned FindChunkForSize(Range* r, int level);
};

// FUNCTION: 00498210
unsigned Pool::FindChunkForSize(Range* r, int level)
{
  unsigned i0 = r->addr / 0x50000;
  unsigned i1 = (r->size + r->addr - 1) / 0x50000;
  Chunk* c = &chunks[i0];
  Chunk* last = &chunks[i1];
  ScopedLock lock(&cs);
  for (; c <= last; ++c) {
    Item* it = c->item;
    while (it) {
      it->cell.AddMask(1);
      int cur = (int)it->cell.value >> 24;
      if (cur >= level) {
        it->Release(1);
        break;
      }
      LeaveCriticalSection(&cs);
      WaitTime t;
      t.a = 0.0f; t.b = 0.0f; t.c = 0.5f; t.d = 1.0f;
      int rr = job->RunAndWaitIdle(it, cur, level, &t);
      EnterCriticalSection(&cs);
      it->Release(1);
      if (rr) break;
      it = c->item;
    }
  }
  Chunk* e = &chunks[i0];
  return (e->flags & 0xffff0000) + (r->addr - i0 * 0x50000);
}

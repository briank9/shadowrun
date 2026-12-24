// STATUS: MATCH
// DOES: [Loading] Cancels the reading of a part of a package and lets go of its pieces.
// NAME: MappedFile::CancelRange
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Range {
  int pad[2];
  unsigned addr;   // +8
  int size;        // +0xc
};

struct ItemList {
  void Remove(Range* r);
};
struct WordCell {
  unsigned AddMask(int v);
};
struct Block {
  int pad[7];
  WordCell state;   // +0x1c
  int pad2[1];
  ItemList items;   // +0x24
  int pad3[1];
  int count;        // +0x2c
  int Release(int v);
};
struct Locker {
  int TryAcquire(Block* b);
};

struct Chunk {
  int pad;
  Block* block;   // +4
  int pad2[8];
};

struct Cache {
  int pad[4];
  Chunk* chunks;          // +0x10
  int pad_14[5];
  Locker* locker;         // +0x28
  _CRITICAL_SECTION cs;   // +0x2c
  void ReleaseBlockRange(Range* r);
};

// FUNCTION: 00499170 ?ReleaseBlockRange@Cache@@QAEXPAURange@@@Z
void Cache::ReleaseBlockRange(Range* r)
{
  unsigned a = r->addr;
  unsigned i0 = a / 0x50000;
  unsigned e = r->size + a - 1;
  unsigned i1 = e / 0x50000;
  Chunk* base = chunks;
  Chunk* first = &base[i0];
  Chunk* c = &base[i1];
  ScopedLock lock(&cs);
  while (c >= first) {
    Block* b = c->block;
    if (b) {
      b->items.Remove(r);
      if (b->count == 0) {
        b->state.AddMask(1);
        LeaveCriticalSection(&cs);
        int ok = locker->TryAcquire(b);
        EnterCriticalSection(&cs);
        if (ok) {
          c->block = 0;
          b->Release(2);
        } else {
          b->Release(1);
        }
      }
    }
    --c;
  }
}

// STATUS: MATCH
// DOES: [Loading] Lets go of all pieces of a package that cover a part of the file.
// NAME: MappedFile::ReleaseRange
// NOTE: `if (0) AssertFailed();` emits no code: a call that may throw keeps the exception frame, while the state store goes away.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* p, unsigned long size, unsigned long type);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

void AssertFailed();             // only named in a dead branch, never called
extern int g_committedBytes;   // 0x1277930

struct Chunk {
  volatile unsigned flags;
  int pad[9];
};

struct Heap {
  int pad_0;
  int committed;          // +0x04
  int pad_8[2];
  Chunk* chunks;          // +0x10
  int pad_14[6];
  _CRITICAL_SECTION cs;   // +0x2c
  void DecommitRange(unsigned addr, int size);
};

// FUNCTION: 00498120 ?DecommitRange@Heap@@QAEXIH@Z
void Heap::DecommitRange(unsigned addr, int size)
{
  unsigned i0 = addr / 0x50000;
  unsigned i1 = (addr + size - 1) / 0x50000;
  Chunk* base = chunks;
  Chunk* first = &base[i0];
  Chunk* last = &base[i1];
  ScopedLock lock(&cs);
  for (Chunk* c = first; c <= last; ++c) {
    unsigned n = c->flags - 1;
    c->flags = n;
    if ((n & 0x3fff) == 0) {
      unsigned f = c->flags;
      committed--;
      if (0) AssertFailed();
      VirtualFree((void*)(c->flags & 0xffff0000), 0x50000, 0x4000);
      g_committedBytes -= 0x50000;
      c->flags = f & 0xffff3fff;
    }
  }
}

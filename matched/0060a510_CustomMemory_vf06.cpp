// STATUS: MATCH
// DOES: [Memory] Takes a block of memory back from the physics engine; large blocks are kept for later.
// NAME: CustomMemory::FreeChunk
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern unsigned long g_tls_pool;          // 0x195b754

struct PoolOwner {
  void FreeBlock(int p, int size, int tag);   // 0xa49ce0
};

struct CriticalSection {
  int pad[3];
  char section[0x18];                     // +0x0c
  int pad24;
  unsigned __int64 owner;                 // +0x28
  void Enter();                           // 0x60a190
};

struct ScopedLock {
  CriticalSection* cs;
  ScopedLock(CriticalSection* c) { cs = c; c->Enter(); }
  ~ScopedLock() { cs->owner = (unsigned __int64)-1; LeaveCriticalSection(cs->section); }
};

struct Record {
  unsigned char freed;
  char pad_1[7];
  int ptr;                                // +0x08
  int pad_c[2];
};

struct CustomMemoryBase {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void Free(int p, int size, int tag);   // 0x10
};

struct CustomMemory : CustomMemoryBase {
  char pad_4[0x28];
  int count;                              // +0x2c
  Record recs[(0xa30 - 0x30) / 0x14];     // +0x30
  CriticalSection lock;                   // +0xa30
  void vf06(int p, int size, int tag);
};

// FUNCTION: 0060a510
void CustomMemory::vf06(int p, int size, int tag)
{
  if (size < 0x2000) {
    PoolOwner* o = (PoolOwner*)TlsGetValue(g_tls_pool);
    o->FreeBlock(p, size, tag);
    return;
  }
  ScopedLock guard(&lock);
  for (int i = 0; i < count; i++) {
    Record* r = &recs[i];
    if (r->ptr == p) {
      r->freed = 1;
      return;
    }
  }
  Free(p, size, tag);
}

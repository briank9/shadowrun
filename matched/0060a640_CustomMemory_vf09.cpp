// STATUS: MATCH
// DOES: [Memory] Frees all large blocks that the memory manager of the physics engine has kept.
// NAME: CustomMemory::FreeKeptBlocks
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection *);
struct TracedLock {
  char pad[0xc];
  CriticalSection cs;
  int field24;
  int owner, previous;
  void Lock();
  void Unlock() {
    owner = -1;
    previous = -1;
    LeaveCriticalSection(&cs);
  }
};
struct Record {
  int field0, a, b, c;
  bool skip;
};
struct CustomMemory {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04(int b, int a, int c);
  char pad[0x2c - 4];
  int count;
  Record records[128];
  TracedLock lock;
  int savedCount;
  void vf09();
};

// FUNCTION: 0060a640
void CustomMemory::vf09() {
  lock.Lock();
  for (int i = 0; i < count; ++i) {
    Record &r = records[i];
    if (!r.skip)
      vf04(r.b, r.a, r.c);
  }
  count = savedCount;
  lock.Unlock();
}

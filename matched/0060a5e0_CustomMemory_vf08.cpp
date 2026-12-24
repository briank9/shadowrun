// STATUS: MATCH
// DOES: [Memory] Gives the memory manager of the physics engine a ready block of memory to use.
// NAME: CustomMemory::AddBlock
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);

struct Lock {
  char pad[0xc];
  CriticalSection cs;
  int field_24;
  int owner, line;
  void LockWithTrace();
  void Release() {
    owner = -1;
    line = -1;
    LeaveCriticalSection(&cs);
  }
};

struct Record {
  bool active;
  int b, a, c;
  bool enabled;
};
struct CustomMemory {
  char pad[0x2c];
  int count;
  Record records[128];
  Lock lock;
  int total;
  void vf08(int a, int b, int c);
};

// FUNCTION: 0060a5e0
void CustomMemory::vf08(int a, int b, int c) {
  lock.LockWithTrace();
  ++total;
  Record& rec = records[count++];
  rec.active = true;
  rec.b = b;
  rec.a = a;
  rec.c = c;
  rec.enabled = true;
  lock.Release();
}

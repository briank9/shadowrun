// STATUS: MATCH
// DOES: [Memory] Destroys the memory manager of the physics engine.
// NAME: CustomMemory::~CustomMemory
// CustomMemory destructor: Free-all, then the inline pool member dtor (unlink from the global pool list under the
// global semaphore), then the hkMemory base dtor.
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct hkMemory {
  hkMemory();
  virtual ~hkMemory();
  char pad_4[0x28];
};

struct Semaphore {
  void Wait();
  void Release(int n);
};
extern Semaphore g_poolSem;

struct Pool4000;
extern Pool4000* g_poolHead;

struct Pool4000 {
  Pool4000(int n);
  int field_0;
  Pool4000* prev;
  Pool4000* next;
  int cs[6];
  int pad[3];
  ~Pool4000() {
    DeleteCriticalSection(cs);
    g_poolSem.Wait();
    if (prev) prev->next = next; else g_poolHead = next;
    if (next) next->prev = prev;
    g_poolSem.Release(1);
  }
};

struct Record {
  char used;
  int a;
  int b;
  int c;
  char d;
};

struct CustomMemory : hkMemory {
  int field_2c;
  Record records_30[0x80];
  Pool4000 pool_a30;
  int field_a60;
  CustomMemory();
  virtual ~CustomMemory();
  void FreeAll();
};

// FUNCTION: 0060ac30 ??1CustomMemory@@UAE@XZ
CustomMemory::~CustomMemory() {
  FreeAll();
}

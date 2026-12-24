// STATUS: MATCH
// DOES: [Debug] Creates the lock of the network log and its first channel.
// NAME: Netlib::Log::Start
// CSLock_Create
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
};
extern Allocator* g_allocator;                          // [0x153caa8]
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
void Global_AllocNetSlot();

struct CSLock {
  char pad_0[4];
  void* f4;
  void Create();
};

// FUNCTION: 00633830
void CSLock::Create() {
  Allocator* a = g_allocator;
  f4 = a->Alloc(0x18, MemTag(100));
  InitializeCriticalSection(f4);
  Global_AllocNetSlot();
}

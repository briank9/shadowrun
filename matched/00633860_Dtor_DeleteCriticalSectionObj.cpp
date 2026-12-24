// STATUS: MATCH
// DOES: [Debug] Frees the channels and the lock of the network log.
// NAME: Netlib::Log::Shutdown
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct CSObj {
  int pad_0;
  void* cs;
  void Session_FreeList();
  void Dtor_DeleteCriticalSectionObj();
};

// FUNCTION: 00633860
void CSObj::Dtor_DeleteCriticalSectionObj() {
  Session_FreeList();
  DeleteCriticalSection(cs);
  Allocator* a = g_allocator;
  a->Free(cs, MemTag(100));
}

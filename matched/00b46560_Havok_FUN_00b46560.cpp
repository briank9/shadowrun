// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Memory] Constructor of a working buffer in the stack memory of the thread.
// NAME: HkStackBuffer_ctor_00b46560
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  char pad_4[0x1c];
  char* m_current;
  char pad_24[8];
  char* m_end;
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytes) {
    int size = (nbytes + 16) & ~15;
    char* current = m_current;
    char* next = current + size;
    if (next <= m_end) { m_current = next; return current; }
    return onStackOverflow(size);
  }
};
template <typename T> inline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
struct Record { char bytes[96]; };
struct Out { void* p; };
struct Holder {
  Out* alloc(int n, void* unused);
};
// FUNCTION: 00b46560
Out* Holder::alloc(int n, void* unused) {
  ((Out*)this)->p = hkAllocateStack<Record>(n);
  return (Out*)this;
}

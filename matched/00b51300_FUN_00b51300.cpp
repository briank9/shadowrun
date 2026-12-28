// STATUS: MATCH (rescored Dec 28 by current check.py; old note: 10.0% body identical, but cl passes only n in a register (edi); original also passes ptrs in ebx (static reg-ABI; ptrs use-count too low?))
// DOES: [Reflection] Writes a number of pointers in the pointer size of the wanted layout.
// NAME: hkObjectCopier_WritePointers
// hkBinaryPackfileWriter helper: write an array of pointers, widened to 8 bytes when the target pointer size is not 4.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkStackMemory {
  char* m_current;   // +0x20
  int pad_24;
  char* m_base;      // +0x28
  char* m_end;       // +0x2c
};
class hkThreadMemory {
public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  int pad_4[7];
  hkStackMemory m_stack;
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytes) {
    nbytes = (nbytes + 16) & ~15;
    char* current = m_stack.m_current;
    char* next = current + nbytes;
    if (next <= m_stack.m_end) {
      m_stack.m_current = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stack.m_current = (char*)p;
    if (p == m_stack.m_base) onStackUnderflow(p);
  }
};
struct hkOArchive {
  void writeArrayGeneric(const void* array, int elemSize, int nelem);
};
struct Ptr64 { void* p; int hi; };
struct PtrArray { void* const* ptrs; int n; };

// FUNCTION: 00b51300 ?writePointers@@YAXAAUhkOArchive@@HPBQAXH@Z
// FLAGS: /O2 /Gy /EHsc
static __declspec(noinline) void writePointers(hkOArchive& oa, int ptrSize, void* const* ptrs, int n) {
  if (ptrSize == 4) {
    oa.writeArrayGeneric(ptrs, 4, n);
    return;
  }
  Ptr64* tmp = (Ptr64*)hkThreadMemory::getInstance().allocateStack(n * sizeof(Ptr64));
  for (int i = 0; i < n; ++i) {
    tmp[i].p = ptrs[i];
    tmp[i].hi = 0;
  }
  oa.writeArrayGeneric(tmp, ptrSize, n);
  hkThreadMemory::getInstance().deallocateStack(tmp);
}

struct Layout { char pad[0xc]; unsigned char bytesInPointer; };
void caller(hkOArchive& oa, const Layout* l, void** p, int n) {
  writePointers(oa, l->bytesInPointer, p, n);
}

// STATUS: MATCH
// DOES: [Containers] Frees the memory of an array of 0x34-byte entries unless that memory is not its own.
// NAME: hkArray_FreeSections_00b4c0d0
// Pool_ReleaseTlsBlock: hkArray<0x34-byte T> destructor: release the buffer through hkThreadMemory (class 0x15).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};
struct T70 { int v[0x34 / 4]; };

// FUNCTION: 00b4c0d0 ??1?$hkArray@UT70@@@@QAE@XZ
void f(hkArray<T70>* a) { a->~hkArray(); }

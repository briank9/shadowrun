// STATUS: MATCH
// DOES: [Memory] Frees the memory of a Havok array unless it belongs to someone else.
// NAME: HavokArray_Release_00506160
// Obj_FreeTlsAllocation: hkArray<T>::releaseMemory (sizeof(T) == 16): unless DONT_DEALLOCATE (bit 31) is set,
// return the buffer to the thread's hkThreadMemory, memory class HK_MEMORY_CLASS_ARRAY (0x15).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> inline void hkDeallocateChunk(T* p, int nelem, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, nelem * sizeof(T), cls);
}
struct Elem { int v[4]; };

struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  Elem* m_data;                                        // +0x00
  int m_size;                                          // +0x04
  int m_capacityAndFlags;                              // +0x08
  void releaseMemory();
};

// FUNCTION: 00506160 ?releaseMemory@hkArray@@QAEXXZ
void hkArray::releaseMemory() {
  if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
  {
    int n = m_capacityAndFlags & CAPACITY_MASK;
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    mem.deallocateChunk(m_data, n * sizeof(Elem), 0x15);
  }
}

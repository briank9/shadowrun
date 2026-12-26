// STATUS: MATCH
// DOES: [Containers] Frees the memory of an array of 4-byte entries and leaves it empty.
// NAME: hkArray_ClearAndDeallocate
// Buffer_ResetToEmptyFlag: hkArray<T>::clearAndDeallocate() (sizeof(T) == 4): release the buffer through
// hkThreadMemory (class 0x15), clear data/size, keep the top two flag bits and mark DONT_DEALLOCATE.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, FLAG_MASK = 0xc0000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int* m_data;                                         // +0x00
  int m_size;                                          // +0x04
  int m_capacityAndFlags;                              // +0x08
  void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(int), 0x15);
    }
  }
  void clearAndDeallocate();
};

// FUNCTION: 00aae620
void hkArray::clearAndDeallocate() {
  releaseMemory();
  m_data = 0;
  m_size = 0;
  m_capacityAndFlags = (m_capacityAndFlags & FLAG_MASK) | DONT_DEALLOCATE_FLAG;
}

// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Containers] Frees the memory of an array with 2-byte size and capacity and leaves it empty.
// NAME: hkSmallArray_ClearAndDeallocate_00ac3780
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cl);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkSmallArray {
  int* m_data;
  unsigned short m_size;
  unsigned short m_capacityAndFlags;
  void release();
};
// FUNCTION: 00ac3780
void hkSmallArray::release() {
  if ((m_capacityAndFlags & 0x8000) == 0) {
    int cap = m_capacityAndFlags & 0x3fff;
    hkThreadMemory::getInstance().deallocateChunk(m_data, cap * 4, 0x15);
  }
  m_data = 0;
  m_size = 0;
  m_capacityAndFlags = (m_capacityAndFlags & 0xc000) | 0x8000;
}

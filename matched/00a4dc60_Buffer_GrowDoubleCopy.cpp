// STATUS: MATCH
// DOES: [Containers] Doubles the room of an array: gets new memory, copies the entries and frees the old memory.
// NAME: hkArrayUtil::_reserveMore
// Havok hkArrayUtil::_reserveMore(void* array, int sizeElem).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
extern "C" void* memcpy(void*, const void*, unsigned int);
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);           // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls); // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayBase {
  char* m_data;
  int m_size;
  int m_capacityAndFlags;
  void release(int cap, int sizeElem) {
    hkThreadMemory& m = hkThreadMemory::getInstance();
    m.deallocateChunk(m_data, cap * sizeElem, 0x15);
  }
};
struct hkArrayUtil {
  static void _reserveMore(void* array, int sizeElem);
};

// FUNCTION: 00a4dc60
void hkArrayUtil::_reserveMore(void* array, int sizeElem) {
  hkArrayBase* self = (hkArrayBase*)array;
  int newsize = self->m_size ? self->m_size * 2 : 1;
  char* p = (char*)hkThreadMemory::getInstance().allocateChunk(newsize * sizeElem, 0x15);
  memcpy(p, self->m_data, self->m_size * sizeElem);
  if ((self->m_capacityAndFlags & 0x80000000) == 0) {
    self->release(self->m_capacityAndFlags & 0x3fffffff, sizeElem);
  }
  self->m_data = p;
  self->m_capacityAndFlags = newsize | (self->m_capacityAndFlags & 0x40000000);
}

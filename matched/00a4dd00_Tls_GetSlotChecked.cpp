// STATUS: MATCH
// DOES: [Containers] Makes the memory of an array smaller, or moves the entries into its built-in place when they fit there.
// NAME: hkArrayUtil::_reduce
// Tls_GetSlotChecked: hkArrayUtil::_reduce - move an hkArray's storage into the in-place buffer (if it fits) or a
// smaller hkThreadMemory chunk, then free the old chunk.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cl);
  void deallocateChunk(void* p, int nbytes, int cl);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkString_memCpy(void* dst, const void* src, int n);
struct hkArrayChar {
  char* m_data;
  int m_size;
  int m_capacityAndFlags;
};

// FUNCTION: 00a4dd00
void hkArrayUtil_reduce(void* array, int sizeElem, char* inplaceMem, int requestedCapacity)
{
  hkArrayChar* self = (hkArrayChar*)array;
  char* newMem;
  int newFlags;
  int newCapacity;
  if (inplaceMem && self->m_size < requestedCapacity) {
    newMem = inplaceMem;
    newCapacity = requestedCapacity;
    newFlags = 0x80000000;
  } else {
    newCapacity = (self->m_capacityAndFlags >> 1) & 0x1fffffff;
    newMem = (char*)hkThreadMemory::getInstance().allocateChunk(newCapacity * sizeElem, 0x15);
    newFlags = 0;
  }
  hkString_memCpy(newMem, self->m_data, self->m_size * sizeElem);
  int oldCap = self->m_capacityAndFlags & 0x3fffffff;
  hkThreadMemory::getInstance().deallocateChunk(self->m_data, oldCap * sizeElem, 0x15);
  self->m_data = newMem;
  self->m_capacityAndFlags = (self->m_capacityAndFlags & 0x40000000) | newFlags | newCapacity;
}

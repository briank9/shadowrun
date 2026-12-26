// STATUS: MATCH
// DOES: [Physics] Moves all agents of a track to the end of another: fills its last block first and then takes over the full blocks.
// NAME: hkAgentNnMachine_AppendTrack
// Havok block stream: move the pending 0x80-byte items of a block list into the destination.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemorySlot;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);                               // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemorySlot); }
};
void hkArrayUtil_reduce(void* arr, int sizeElem, void* inplace, int exact);         // 0xa4dd00

template<class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  T& back() { return m_data[m_size - 1]; }
  void popBack() { m_size--; }
  void insertAt(int index, const T* p, int n);                                      // 0xb192f0
  void optimizeCapacity(int numFree, void* inplace) {
    if (!(m_capacityAndFlags & 0x80000000)) {
      int total = m_size + numFree;
      if (total < 1 || total * 2 < (m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reduce(this, sizeof(T), inplace, 1);
    }
  }
};

struct Dest { int count; hkArray<char*> data; };
template<class T, int N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
  void optimizeCapacity(int numFree) { hkArray<T>::optimizeCapacity(numFree, m_storage); }
};
struct Src { int count; hkInplaceArray<char*, 4> blocks; };
void Dest_Add(Dest* d, char* item);                                                 // 0xb17ce0

// FUNCTION: 00b18420
void Buf_DrainIntoBlocks(Dest* dst, Src* src)
{
  while (dst->count != 0x200 && src->blocks.m_size != 0) {
    Dest_Add(dst, src->blocks.back() + src->count - 0x80);
    src->count -= 0x80;
    if (src->count == 0) {
      char* b = src->blocks.back();
      src->blocks.popBack();
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(b, 0x200, 0x25);
      src->count = 0x200;
    }
    src->blocks.optimizeCapacity(4);
  }
  if (src->blocks.m_size != 0) {
    dst->data.insertAt(dst->data.m_size, src->blocks.m_data, src->blocks.m_size);
    dst->count = src->count;
    src->blocks.m_size = 0;
    src->count = 0x200;
  }
}

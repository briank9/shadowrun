// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkThreadMemory::hkThreadMemory
// DOES: [Physics] Sets up a thread's private memory pool of the physics engine: free lists and the tables that map a size to a block size.
struct hkMemory {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual bool hasDebugFreeLists();                              // +0x30
};
class hkThreadMemory {
public:
  enum { MEMORY_MAX_SMALL_ROW = 13, MEMORY_MAX_ALL_ROW = MEMORY_MAX_SMALL_ROW + 4, MEMORY_MAX_SIZE_SMALL_BLOCK = 512,
         MEMORY_MAX_SIZE_LARGE_BLOCK = 8192, MEMORY_LARGE_BLOCK_RSHIFT_BITS = 10 };
  hkThreadMemory(hkMemory* mainMemoryManager, int maxNumElemsOnFreeList);
  virtual void* alignedAllocate(int alignment, int nbytes, int cl);
  virtual void alignedDeallocate(void* ptr);
  virtual void setStackArea(void* buf, int nbytes);
  virtual void releaseCachedMemory();
  virtual ~hkThreadMemory();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  struct Stack {
    Stack() : m_current(0), m_prev(0), m_base((char*)-1), m_end(0) {}
    __declspec(align(16)) char* m_current;
    Stack* m_prev;
    char* m_base;
    char* m_end;
  };
  struct FreeList {
    enum { MAX_FREELIST = 0x0fffffff };
    FreeList() : m_head(0), m_numElem(0) {}
    void* m_head;
    int m_numElem;
  };
  static __forceinline int constSizeToRow(int size) {
    if (size <= 8) return 1;
    else if (size <= 16) return 2;
    else if (size <= 32) return 3;
    else if (size <= 48) return 4;
    else if (size <= 64) return 5;
    else if (size <= 96) return 6;
    else if (size <= 128) return 7;
    else if (size <= 160) return 8;
    else if (size <= 192) return 9;
    else if (size <= 256) return 10;
    else if (size <= 320) return 11;
    else if (size <= 512) return 12;
    else if (size <= 1024) return 13;
    else if (size <= 2048) return 14;
    else if (size <= 4096) return 15;
    else if (size <= 8192) return 16;
    else { __debugbreak(); return -1; }
  }
  hkMemory* m_memory;                                            // +0x10
  int m_referenceCount;                                          // +0x14
  Stack m_stack;                                                 // +0x20
  int m_stackSize;                                               // +0x30
  int m_maxNumElemsOnFreeList;                                   // +0x34
  FreeList m_free_list[MEMORY_MAX_ALL_ROW];                      // +0x38
  int m_row_to_size_lut[MEMORY_MAX_ALL_ROW];                     // +0xc0
  char m_small_size_to_row_lut[MEMORY_MAX_SIZE_SMALL_BLOCK + 1]; // +0x104
  int m_large_size_to_row_lut[MEMORY_MAX_SIZE_LARGE_BLOCK >> MEMORY_LARGE_BLOCK_RSHIFT_BITS];   // +0x308
};
template <class T> __forceinline T hkMin2(T a, T b) { return a < b ? a : b; }

// FUNCTION: 00a498b0
hkThreadMemory::hkThreadMemory(hkMemory* mainMemoryManager, int maxNumElemsOnFreeList) : m_referenceCount(1)
{
  if (mainMemoryManager->hasDebugFreeLists())
    maxNumElemsOnFreeList = 0;
  m_memory = mainMemoryManager;
  m_maxNumElemsOnFreeList = hkMin2<int>(maxNumElemsOnFreeList, FreeList::MAX_FREELIST);
  for (int i = 0; i <= MEMORY_MAX_SIZE_SMALL_BLOCK; ++i) {
    int row = constSizeToRow(i);
    m_small_size_to_row_lut[i] = (char)row;
    m_row_to_size_lut[row] = i;
  }
  int i2 = 0;
  for (int j = 1024; j < MEMORY_MAX_SIZE_LARGE_BLOCK + 1024; j += 1024) {
    int row = constSizeToRow(j);
    m_large_size_to_row_lut[i2++] = row;
    m_row_to_size_lut[row] = j;
  }
}

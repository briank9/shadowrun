// STATUS: MATCH
// DOES: [Physics] Removes an agent from a track: the last one takes its place and is entered anew in the lists of its bodies.
// NAME: hkAgentNnTrack_RemoveAgent
// Havok block stream: remove one 0x80-byte item by moving the last item into its slot.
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
  void optimizeCapacity(int numFree, void* inplace) {
    if (!(m_capacityAndFlags & 0x80000000)) {
      int total = m_size + numFree;
      if (total < 1 || total * 2 < (m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reduce(this, sizeof(T), inplace, 1);
    }
  }
};
template<class T, int N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
  void optimizeCapacity(int numFree) { hkArray<T>::optimizeCapacity(numFree, m_storage); }
};

struct Item;
struct Slot { Item* item; int pad; };
struct Owner { char pad[0x24]; Slot* slots; };
struct Item {
  union {
    struct {
      int a0, a4;
      unsigned short idx[2];
      int a0c, a10;
      Owner* owner[2];
    };
    int w[32];
  };
  __forceinline Item& operator=(const Item& o) {
    w[0] = o.w[0];
    w[1] = o.w[1];
    w[2] = o.w[2];
    w[3] = o.w[3];
    w[4] = o.w[4];
    w[5] = o.w[5];
    w[6] = o.w[6];
    w[7] = o.w[7];
    w[8] = o.w[8];
    w[9] = o.w[9];
    w[10] = o.w[10];
    w[11] = o.w[11];
    w[12] = o.w[12];
    w[13] = o.w[13];
    w[14] = o.w[14];
    w[15] = o.w[15];
    w[16] = o.w[16];
    w[17] = o.w[17];
    w[18] = o.w[18];
    w[19] = o.w[19];
    w[20] = o.w[20];
    w[21] = o.w[21];
    w[22] = o.w[22];
    w[23] = o.w[23];
    w[24] = o.w[24];
    w[25] = o.w[25];
    w[26] = o.w[26];
    w[27] = o.w[27];
    w[28] = o.w[28];
    w[29] = o.w[29];
    w[30] = o.w[30];
    w[31] = o.w[31];
    return *this;
  }
};
struct Src { int count; hkInplaceArray<char*, 4> blocks; };

// FUNCTION: 00b17b70
void Pool_PopRecord128(Src* src, Item* item)
{
  Item* last = (Item*)(src->blocks.back() + src->count - 0x80);
  if (item != last) {
    *item = *last;
    unsigned short b = item->idx[1];
    for (int i = 0; i < 1; i++)
      item->owner[i]->slots[item->idx[i]].item = item;
    item->owner[1]->slots[b].item = item;
  }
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

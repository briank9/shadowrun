// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Shares two limits of a joint evenly between its motors (Probably: smallest and largest force).
// NAME: hkPoweredChainMapper_setMaxForce_00b55170
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

template<class T> inline void hkDeallocateChunk(T* const& p, int n, int cls)
{
  hkThreadMemory::getInstance().deallocateChunk(p, n * sizeof(T), cls);
}

struct Item {
  char pad_0[0xc];
  float x;
  float y;
};

struct ItemArray {
  Item** data;
  int size;
  int cap;
  ItemArray() : data(0), size(0), cap(0x80000000) {}
  int getCapacity() const { return cap & 0x3fffffff; }
  ~ItemArray() {
    if ((cap & 0x80000000) == 0)
      hkDeallocateChunk(data, getCapacity(), 0x15);
  }
};

struct Collector {
  void Collect_ChildValues(int group, int slot, ItemArray* out);
  void Array_ScaleByCount(int group, int slot, float x, float y);
};

// FUNCTION: 00b55170
void Collector::Array_ScaleByCount(int group, int slot, float x, float y)
{
  ItemArray arr;
  Collect_ChildValues(group, slot, &arr);
  if (arr.size != 0) {
    float n = (float)arr.size;
    x /= n;
    y /= n;
    for (int i = 0; i < arr.size; i++) {
      Item* it = arr.data[i];
      it->x = x;
      it->y = y;
    }
  }
}

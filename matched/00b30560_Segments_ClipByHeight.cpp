// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] While joining two hulls: compares edges with nearly the same angle more exactly and keeps the best.
// NAME: hkGeomHull_MergeNearlyEqual_00b30560
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkArrayUtil {
  static void _reserve(void* array, int numElem, int sizeElem);   // 0x00a4dbe0
  static void _reserveMore(void* array, int sizeElem);           // 0x00a4dc60
};

struct Elem { int id; float d; };

template <class T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline hkArray(T* buf, int size, int cap) : m_data(buf), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() { releaseMemory(); }
  __forceinline void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
    {
      int n = getCapacity();
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
  __forceinline void setSize(int n) {
    if (n > getCapacity()) {
      int cap2 = 2 * getCapacity();
      int newCap = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newCap, sizeof(T));
    }
    m_size = n;
  }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  int getSize() const { return m_size; }
};

template <class T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
  __forceinline ~hkInplaceArray() {}
};

struct Owner { char pad[0xc]; float tol; };

void Calc_ContactFrameBasis(void* a, Owner* o, float d, void* b, void* c, void* e, void* f, hkArray<Elem>* arr);

// FUNCTION: 00b30560
void Segments_ClipByHeight(Owner* self, void** p2, void* p3, void* p4, void* p5, void* p6, hkArray<Elem>& a)
{
  void* x = *p2;
  float tol = self->tol;
  if (a.getSize() > 1 && a[1].d - a[0].d < tol) {
    hkInplaceArray<Elem, 64> arr;
    float base = a[0].d;
    for (int i = 0; i < a.getSize(); i++) {
      if (a[i].d - base > tol) break;
      arr.pushBack(a[i]);
    }
    Calc_ContactFrameBasis(x, self, base, p3, p4, p5, p6, &arr);
    a[0] = arr[0];
    a[0].d = base;
    a.setSize(1);
  }
}

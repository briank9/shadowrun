// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] While joining two hulls: decides which of two edges with nearly the same angle comes first.
// NAME: hkGeomHull_CompareBothSides_00b30700
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}

struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

template <typename T> __forceinline void hkDeallocateChunk(T* p, int nelem, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, nelem * sizeof(T), cls);
}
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
  void reserveMore();
  __forceinline void pushBack(const T& e) {
    if (m_size == getCapacity()) reserveMore();
    m_data[m_size++] = e;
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
struct Key { int a; int b; struct Sh { int x; unsigned short* s; }* c; };

void Calc_ContactFrameBasis(void* a, Owner* o, float d, void* b, int key, void* c, void* e, hkArray<Elem>* arr);

// FUNCTION: 00b30700
void FUN_00b30700(Owner* self, void* p2, void* p3, unsigned short id, Key* key, void* p6, void* p7,
                  hkArray<Elem>& a, hkArray<Elem>& b)
{
  if (a.getSize() == 1 && b.getSize() == 1) {
    int k = key->a;
    if (key->c != 0 && id != 0xffff && *key->c->s == id)
      k = key->b;
    if (hkMath::fabs(a[0].d - b[0].d) < self->tol) {
      hkInplaceArray<Elem, 2> arr;
      float d = b[0].d;
      arr.pushBack(a[0]);
      arr.pushBack(b[0]);
      Calc_ContactFrameBasis(p2, self, d, p3, k, p6, p7, &arr);
      Elem* e = (arr[0].id == a[0].id) ? &a[0] : &b[0];
      e->d *= 0.5;
    }
  }
}

// STATUS: MATCH
// DOES: [Physics] Creates the object that steers the bodies of a ragdoll, with three lists of one entry per body.
// NAME: Havok::RagDoll::Controller::Controller
// Constructor of the struct holding a header pointer and three hkArrays (48-, 48- and 1-byte elements);
// its destructor is 00620710.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayUtil {
  static void _reserve(void* array, int numElem, int sizeElem);   // 0x00a4dbe0
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  void reserve(int n) {
    if (getCapacity() < n) {
      int cap2 = 2 * getCapacity();
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newSize, sizeof(T));
    }
  }
  void setSize(int n) { reserve(n); m_size = n; }
};
struct E48 { int v[12]; };
struct Header {
  char pad_0[0x10];
  int count;
};
struct ThreeArrays {
  Header* m_first;      // +0x00
  hkArray<E48> a;       // +0x04
  hkArray<E48> b;       // +0x10
  hkArray<char> c;      // +0x1c
  struct Flags { bool a, b; Flags() : a(false), b(false) {} } fl;
  ThreeArrays(Header* h);
};

// FUNCTION: 006223f0
ThreeArrays::ThreeArrays(Header* h) : m_first(h)
{
  int n = m_first->count;
  b.setSize(n);
  a.setSize(n);
  c.setSize(n);
}

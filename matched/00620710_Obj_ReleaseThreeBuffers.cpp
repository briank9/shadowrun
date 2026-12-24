// STATUS: MATCH
// DOES: [Physics] Frees the three lists of the object that steers the bodies of a ragdoll.
// NAME: Havok::RagDoll::Controller::~Controller
// Destructor of a struct holding an int and three hkArrays (48-, 48- and 1-byte elements).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};
struct E48 { int v[12]; };
struct ThreeArrays {
  int m_first;          // +0x00
  hkArray<E48> a;       // +0x04
  hkArray<E48> b;       // +0x10
  hkArray<char> c;      // +0x1c
};

// FUNCTION: 00620710 ??1ThreeArrays@@QAE@XZ
void f(ThreeArrays* o) { o->ThreeArrays::~ThreeArrays(); }

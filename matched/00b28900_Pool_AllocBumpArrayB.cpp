// STATUS: MATCH
// DOES: [Containers] Creates a Havok array for a short time: room for the given number of entries of 4 bytes from the stack memory of the thread, no entries yet; +0x0c keeps the address for giving it back.
// Tls_AllocBlock: hkLocalArray<4-byte T>(capacity) constructor: empty non-deallocating hkArray, then the buffer from
// the hkThreadMemory stack (16-byte multiple; overflow through the virtual slow path).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[8];
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};
template <typename T> struct hkLocalArray : hkArray<T> {
  hkLocalArray(int capacity) {
    T* p = (T*)hkThreadMemory::getInstance().allocateStack(capacity * sizeof(T));
    this->m_data = p;
    m_localMemory = p;
    this->m_capacityAndFlags = capacity | 0x80000000;
  }
  T* m_localMemory;                                    // +0x0c
};

// FUNCTION: 00b28900 ??0?$hkLocalArray@H@@QAE@H@Z
hkLocalArray<int>* f(void* p, int n) { return new (p) hkLocalArray<int>(n); }


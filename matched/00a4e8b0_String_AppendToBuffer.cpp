// STATUS: MATCH
// DOES: [Core] Adds a plain text at the end of a text; gets new memory when there is not enough room or the text is shared.
// NAME: hkString_AppendText_00a4e8b0
// Havok hkString& hkString::operator+=(const char*) (refcounted header {size, capacity, refcount} before chars).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
extern "C" void* __cdecl hkMemCpy(void*, const void*, int);   // 0x989840
#pragma intrinsic(strlen)
extern "C" unsigned int __cdecl strlen(const char*);

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);           // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls); // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

inline void hkDeallocateChunk(void* p, int n, int cls) { hkThreadMemory::getInstance().deallocateChunk(p, n, cls); }
inline void* hkAllocateChunk(int n, int cls) { return hkThreadMemory::getInstance().allocateChunk(n, cls); }

struct hkStringHeader {
  int m_size;
  int m_capacity;
  int m_refCount;
  char* data() { return (char*)(this + 1); }
  static hkStringHeader* allocate(int size) {
    int cap = size;
    if (size < 0x33) cap = 0x33;
    hkStringHeader* h = (hkStringHeader*)hkAllocateChunk(cap + 0xd, 0x14);
    h->m_size = size;
    h->m_capacity = cap;
    h->m_refCount = 0;
    return h;
  }
  void removeReference() {
    if (--m_refCount < 0) {
      int n = m_capacity + 0xd;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(this, n, 0x14);
    }
  }
};

struct hkString {
  char* m_string;
  hkStringHeader* header() const { return (hkStringHeader*)m_string - 1; }
  hkString& operator+=(const char* other);
};

// FUNCTION: 00a4e8b0
hkString& hkString::operator+=(const char* other) {
  int len = header()->m_size;
  int olen = strlen(other);
  int newLen = olen + len;
  if (newLen > header()->m_capacity || header()->m_refCount > 0) {
    int m = newLen > len ? newLen : len;
    hkStringHeader* h = hkStringHeader::allocate(m * 2);
    char* d = h->data();
    hkMemCpy(d, m_string, len);
    header()->removeReference();
    m_string = d;
  }
  hkMemCpy(m_string + len, other, olen + 1);
  header()->m_size = newLen;
  return *this;
}

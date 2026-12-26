// STATUS: MATCH
// DOES: [Core] Adds another text object at the end of a text; gets new memory when there is not enough room or the text is shared.
// NAME: hkString::operator+=
// Havok hkString::operator+=(const hkString&)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
extern "C" void* memcpy(void*, const void*, unsigned int);
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);           // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls); // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
inline void* hkAllocateChunk(int nbytes, int cls) { return hkThreadMemory::getInstance().allocateChunk(nbytes, cls); }
inline void hkDeallocateChunk(void* p, int nbytes, int cls) { hkThreadMemory::getInstance().deallocateChunk(p, nbytes, cls); }
struct hkStringHeader {
  int m_length;
  int m_capacity;
  int m_references;
};
struct hkString {
  char* m_str;
  hkStringHeader* header() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
  static char* allocate(int len, int cap) {
    int c = cap >= 0x33 ? cap : 0x33;
    hkThreadMemory& m = hkThreadMemory::getInstance();
    hkStringHeader* h = (hkStringHeader*)m.allocateChunk(c + 0xd, 0x14);
    h->m_length = len;
    h->m_capacity = c;
    h->m_references = 0;
    return (char*)(h + 1);
  }
  void release() {
    hkStringHeader* h = header();
    if (--h->m_references < 0) {
      int sz = h->m_capacity + 0xd;
      hkThreadMemory& m = hkThreadMemory::getInstance();
      m.deallocateChunk(h, sz, 0x14);
    }
  }
  hkString& operator+=(const hkString& other);
};

// FUNCTION: 00a4e7d0
hkString& hkString::operator+=(const hkString& other)
{
  int myLen = header()->m_length;
  int otherLen = other.header()->m_length;
  int newLen = myLen + otherLen;
  if (newLen > header()->m_capacity || header()->m_references > 0) {
    int n = newLen > myLen ? newLen : myLen;
    char* s = allocate(n * 2, n * 2);
    memcpy(s, m_str, myLen);
    release();
    m_str = s;
  }
  memcpy(m_str + myLen, other.m_str, otherLen + 1);
  header()->m_length = newLen;
  return *this;
}

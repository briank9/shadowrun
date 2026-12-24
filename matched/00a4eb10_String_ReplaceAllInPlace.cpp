// STATUS: 94.5% only esi/edi swapped in the inlined substr block (max length vs capacity/new chars); same length, all else equal
// FLAGS: /O2 /Gy
// Havok hkString::replace(const hkString& from, const hkString& to, ReplaceType rt) const
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
extern "C" void* memcpy(void*, const void*, unsigned int);
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);           // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls); // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkStringHeader {
  int m_length;
  int m_capacity;
  int m_references;
};
struct hkEmptyString { hkStringHeader h; char c[4]; };
extern hkEmptyString g_hkEmptyString;                  // 0x195b904
__forceinline void hkReleaseChars(char* s);
struct hkStringRaw { char* m_str; };
struct hkString {
  explicit hkString(hkStringHeader* h) : m_str((char*)(h + 1)) {}
  enum ReplaceType { REPLACE_ONE, REPLACE_ALL };
  char* m_str;
  hkStringHeader* header() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
  __forceinline hkStringRaw substrR(int index, int maxChars, char*& k) const {
    if (maxChars > getLength() - index) maxChars = getLength() - index;
    char* t = allocate(maxChars, maxChars);
    memcpy(t, m_str + index, maxChars);
    t[maxChars] = 0;
    hkStringRaw r; r.m_str = J_(t); k = r.m_str;
    return r;
  }
  static char* allocate(int len, int cap) {
    int c = cap; if (c < 0x33) c = 0x33;
    hkThreadMemory& m = hkThreadMemory::getInstance();
    hkStringHeader* h = (hkStringHeader*)m.allocateChunk(c + 0xd, 0x14);
    h->m_capacity = c;
    h->m_length = len;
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
  hkString() { ++g_hkEmptyString.h.m_references; m_str = g_hkEmptyString.c; }
  hkString(const hkString& o) { hkStringHeader* h = o.header(); ++h->m_references; m_str = (char*)(h + 1); }
  __forceinline hkString(char* c, int) { hkStringHeader* q = (hkStringHeader*)(c - 12); ++q->m_references; m_str = (char*)(q + 1); hkReleaseChars(c); }
  explicit hkString(char* s) : m_str(s) {}
  ~hkString() { release(); }
  int getLength() const { return header()->m_length; }
  hkString& operator+=(const hkString& other);
  hkString& operator+=(const char* other);
  hkString replace(const hkString& from, const hkString& to, ReplaceType rt) const;
};

// Same layout as hkString, no dtor: the release is written out on the known pointer,
// because the original (whole-program build) knows += never keeps the string's address.
__forceinline void hkReleaseChars(char* s)
{
  hkStringHeader* h = (hkStringHeader*)(s - 12);
  if (--h->m_references < 0) {
    int sz = h->m_capacity + 0xd;
    hkThreadMemory& m = hkThreadMemory::getInstance();
    m.deallocateChunk(h, sz, 0x14);
  }
}

__forceinline void hkReleasePiece(char* s)
{
  int left = --((int*)s)[-1]; hkStringHeader* h = (hkStringHeader*)(s - 12);
  if (left < 0) {
    int sz = h->m_capacity + 0xd;
    hkThreadMemory& m = hkThreadMemory::getInstance();
    m.deallocateChunk(h, sz, 0x14);
  }
}

// FUNCTION: 00a4eb10 ?replace@hkString@@QBE?AU1@ABU1@0W4ReplaceType@1@@Z
hkString hkString::replace(const hkString& from, const hkString& to, ReplaceType rt) const
{
  hkStringRaw result;
  ++g_hkEmptyString.h.m_references; result.m_str = g_hkEmptyString.c;
  int pos = 0;
  const char* str = m_str;
  const char* fromStr = from.m_str;
  const char* p = strstr(str, fromStr);
  if (p != 0) {
    do {
      int n = (int)(p - str); int m0 = n - pos; n = J_(m0);
      { char* k; hkStringRaw piece = substrR(pos, n, k); *(hkString*)&result += *(const hkString*)&piece; hkReleasePiece(k); }
      *(hkString*)&result += to;
      pos += n + from.getLength();
      if (rt == REPLACE_ONE) break;
      p = strstr(J_(str) + pos, fromStr);
    } while (p);
    if (pos != 0) {
      { const char* q = str; q += pos; *(hkString*)&result += q; }
      char* r = result.m_str;
      return hkString(r, 0);
    }
  }
  struct G { char* p; __forceinline G(char* q) : p(q) {} __forceinline ~G() { hkStringHeader* h = (hkStringHeader*)p; if (--h->m_references < 0) { int sz = h->m_capacity + 0xd; hkThreadMemory& m = hkThreadMemory::getInstance(); m.deallocateChunk(h, sz, 0x14); } } } g(result.m_str - 12); return *this;
}
// DOES: [Core] Returns a copy of a string in which the first or every occurrence of one piece of text is replaced by another.

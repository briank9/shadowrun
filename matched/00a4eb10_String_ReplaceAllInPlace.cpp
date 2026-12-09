// STATUS: 55.6% structure/regs right; LTCG alias shape: original does not reload temp/result m_str after operator+= / addref (non-escaping locals)
// FLAGS: /O2 /Gy
// Havok hkString::replace(const hkString& from, const hkString& to, ReplaceType rt) const
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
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
struct hkString {
  enum ReplaceType { REPLACE_ONE, REPLACE_ALL };
  char* m_str;
  hkStringHeader* header() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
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
  explicit hkString(char* s) : m_str(s) {}
  ~hkString() { release(); }
  int getLength() const { return header()->m_length; }
  __forceinline hkString substr(int index, int maxChars) const {
    if (maxChars > getLength() - index) maxChars = getLength() - index;
    char* s = allocate(maxChars, maxChars);
    memcpy(s, m_str + index, maxChars);
    s[maxChars] = 0;
    return hkString(s);
  }
  hkString& operator+=(const hkString& other);
  hkString& operator+=(const char* other);
  hkString replace(const hkString& from, const hkString& to, ReplaceType rt) const;
};

// FUNCTION: 00a4eb10
hkString hkString::replace(const hkString& from, const hkString& to, ReplaceType rt) const
{
  hkString result;
  const char* fromStr = from.m_str;
  const char* str = m_str;
  int pos = 0;
  const char* p = strstr(str, fromStr);
  if (p != 0) {
    do {
      int n = (int)(p - str) - pos;
      result += substr(pos, n);
      result += to;
      pos += n + from.getLength();
      if (rt == REPLACE_ONE) break;
      p = strstr(&str[pos], fromStr);
    } while (p);
    if (pos != 0) {
      result += &str[pos];
      return result;
    }
  }
  return *this;
}

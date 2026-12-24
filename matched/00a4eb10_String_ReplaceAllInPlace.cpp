// STATUS: MATCH
// FLAGS: /O2 /Gy
// Havok hkString::replace(const hkString& from, const hkString& to, ReplaceType rt) const
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
extern "C" void* memcpy(void*, const void*, unsigned int);
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);           // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls); // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
inline void hkDeallocateChunk(void* p, int n, int cls) { hkThreadMemory::getInstance().deallocateChunk(p, n, cls); }
struct hkStringHeader {
  int m_length;
  int m_capacity;
  int m_references;
  char* data() { return (char*)(this + 1); }
  void removeReference() {
    if (--m_references < 0) {
      int sz = m_capacity + 0xd;
      hkThreadMemory& m = hkThreadMemory::getInstance();
      if ((int)this > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: header in esi
      if ((int)this > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: (needed twice)
      m.deallocateChunk(this, sz, 0x14);
    }
  }
};
struct hkEmptyString { hkStringHeader h; char c[4]; };
extern hkEmptyString g_hkEmptyString;                  // 0x195b904
struct hkString {
  enum ReplaceType { REPLACE_ONE, REPLACE_ALL };
  char* m_str;
  hkStringHeader* header() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
  static char* allocate(int len, int cap) {
    int c = cap;
    if (c < 0x33) c = 0x33;
    hkThreadMemory& m = hkThreadMemory::getInstance();
    hkStringHeader* h = (hkStringHeader*)m.allocateChunk(c + 0xd, 0x14);
    h->m_capacity = c; h->m_length = len;
    h->m_references = 0;
    return (char*)(h + 1);
  }
  __forceinline void release() { header()->removeReference(); }
  __forceinline hkString() { ++g_hkEmptyString.h.m_references; m_str = g_hkEmptyString.c; }
  __forceinline hkString(const hkString& o) { hkStringHeader* h = o.header(); ++h->m_references; m_str = (char*)(h + 1); }
  explicit __forceinline hkString(char* s) : m_str(s) {}
  __forceinline ~hkString() { release(); }
  int getLength() const { return header()->m_length; }
  __forceinline hkString substr(int index, int maxChars) const {
    if (maxChars > getLength() - index) maxChars = getLength() - index;
    char* t = allocate(maxChars, maxChars);
    memcpy(t, m_str + index, maxChars);
    t[maxChars] = 0;
    return hkString(t);
  }
  __declspec(noinline) hkString& operator+=(const hkString& other)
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
  __declspec(noinline) hkString& operator+=(const char* other)
  {
    int len = header()->m_length;
    int olen = strlen(other);
    int newLen = olen + len;
    if (newLen > header()->m_capacity || header()->m_references > 0) {
      int m = newLen > len ? newLen : len;
      char* d = allocate(m * 2, m * 2);
      memcpy(d, m_str, len);
      release();
      m_str = d;
    }
    memcpy(m_str + len, other, olen + 1);
    header()->m_length = newLen;
    return *this;
  }
  hkString replace(const hkString& from, const hkString& to, ReplaceType rt) const;
};

// FUNCTION: 00a4eb10 ?replace@hkString@@QBE?AU1@ABU1@0W4ReplaceType@1@@Z
hkString hkString::replace(const hkString& from, const hkString& to, ReplaceType rt) const
{
  hkString result;
  int pos = 0;
  const char* str = m_str; const char* fromStr = from.m_str;
  const char* p = strstr(str, fromStr);
  if (p != 0) {
    do {
      int n = (int)(p - str);
      n -= pos;
      {
        hkString piece = substr(pos, n);
        result += piece;
        if ((int)this > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: piece length in esi, text in edi
      }
      result += to;
      pos += n + from.getLength();
      if (rt == REPLACE_ONE) break;
      p = strstr(str + pos, fromStr);
    } while (p);
    if (pos != 0) { result += str + pos; return result; }
  }
  return *this;
}
// DOES: [Core] Returns a copy of a string in which the first or every occurrence of one piece of text is replaced by another.

// STATUS: MATCH
// DOES: [Core] Writes a text with inserted values into a text object, whose memory grows until the text fits.
// NAME: hkString::printf
// Havok hkString::printf(const char* fmt, ...)
#include <stdarg.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(char*, unsigned int, const char*, va_list);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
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
struct hkString {
  char* m_str;
  hkStringHeader* header() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
  static char* allocate(int len, int cap) {
    int c = cap; if (c < 0x33) c = 0x33;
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
  void __cdecl printf(const char* fmt, ...);
};

// FUNCTION: 00a4e530
void __cdecl hkString::printf(const char* fmt, ...)
{
  va_list args;
  va_start(args, fmt);
  if (header()->m_references > 0 || header()->m_capacity + 0xd < 0x33) {
    release();
    m_str = allocate(0xff, 0xff);
  }
  int size;
  for (;;) {
    int cnt = header()->m_capacity + 0xd;
    size = _vsnprintf(m_str, cnt, fmt, args);
    if (size >= 0) {
      if (size < cnt) break;
      release();
      m_str = allocate(size, size);
    } else {
      release();
      int n = cnt * 2;
      if (n <= 0xff) n = 0xff;
      m_str = allocate(n, n);
    }
  }
  header()->m_length = size;
}

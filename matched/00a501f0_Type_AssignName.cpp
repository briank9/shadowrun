// STATUS: MATCH
// DOES: [Physics] Sets a string to the C++ name of a class member type, with the array count in brackets when there is one.
// FUNCTION: 00a501f0 ?Assign@@YAXPAUhkString@@HH@Z
// FLAGS: /O2 /Gy
int hkString_strLen(const char* s);
char* hkString_allocate(int len);
void hkString_memCpy(void* d, const void* s, int n);
struct hkStringHeader { int m_length; int m_capacity; int m_references; void free(); };
struct hkEmptyString { hkStringHeader h; char s[4]; };
extern hkEmptyString g_hkEmptyString;
struct hkString {
  char* m_str;
  hkStringHeader* getHeader() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
  void __cdecl printf(const char* fmt, ...);
  __forceinline hkString& operator=(const char* s) {
    if (s && s[0]) {
      int len = hkString_strLen(s);
      if (getHeader()->m_capacity < len || getHeader()->m_references > 0) {
        hkStringHeader* h = getHeader();
        if (--h->m_references < 0) h->free();
        m_str = hkString_allocate(len) + sizeof(hkStringHeader);
      }
      hkString_memCpy(m_str, s, len + 1);
      getHeader()->m_length = len;
    } else {
      hkStringHeader* h = getHeader();
      if (--h->m_references < 0) h->free();
      ++g_hkEmptyString.h.m_references;
      m_str = g_hkEmptyString.s;
    }
    return *this;
  }
};
struct TypeProperties { unsigned char m_type; const char* m_name; short m_size, m_align; };
extern TypeProperties s_props[31];
static __declspec(noinline) void Assign(hkString* str, int type, int count)
{
    if (count == 0) *str = s_props[type].m_name; else str->printf("%s[%i]", s_props[type].m_name, count);
}
void Use(int t, hkString* a, int e) { Assign(a, t, e); Assign(a, t + 1, 0); }

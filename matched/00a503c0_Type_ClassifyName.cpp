// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Reflection] Finds the number of a field type from its name, for example "hkArray<", "enum" or a pointer.
// NAME: hkClassMember_ParseType
// Havok: map a member type name to its hkClassMember::Type code (refcounted hkString temporaries)
struct hkStringHeader {
  int m_length;
  int m_capacity;
  int m_references;
  void deallocate();                                        // 0xa4e3d0 (thiscall on header)
};
struct EmptyString { hkStringHeader h; char s[4]; };
extern EmptyString s_hkEmptyString;

int hkString_strNcmp(const char* a, const char* b, int n);   // 0xa4dea0
int hkString_strCmp(const char* a, const char* b);           // 0xa4de70
const char* hkString_strRchr(const char* s, int c);          // 0xa4e080
const char* hkString_strChr(const char* s, int c);           // 0xa4e070
int hkString_strLen(const char* s);                          // 0xa4e000
hkStringHeader* hkString_allocate(int len);                  // 0xa4e450
void hkString_memCpy(void* d, const void* s, int n);         // 0xa4e0f0

struct hkString {
  char* m_str;
  hkStringHeader* header() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
  hkString() {}
  __forceinline hkString(const char* s) {
    if (s) {
      int len = hkString_strLen(s);
      m_str = (char*)(hkString_allocate(len) + 1);
      hkString_memCpy(m_str, s, len + 1);
    } else {
      s_hkEmptyString.h.m_references++;
      m_str = s_hkEmptyString.s;
    }
  }
  __forceinline ~hkString() {
    hkStringHeader* h = header();
    if (--h->m_references < 0) h->deallocate();
  }
  __forceinline hkString& operator=(const hkString& o) {
    hkStringHeader* n = o.header();
    n->m_references++;
    char* ns = (char*)(n + 1);
    hkStringHeader* h = header();
    if (--h->m_references < 0) h->deallocate();
    m_str = ns;
    return *this;
  }
  hkString substr(int index, int maxChars) const;           // 0xa4e9a0
};

struct TypeEntry { int type; const char* name; int size; };
extern TypeEntry s_typeTable[31];

// FUNCTION: 00a503c0
int Type_ClassifyName(const char* name)
{
  if (hkString_strNcmp(name, "enum ", 5) == 0) return 0x18;
  if (hkString_strNcmp(name, "hkArray<", 8) == 0) return 0x16;
  if (hkString_strNcmp(name, "hkSimpleArray<", 0xe) == 0) return 0x1a;
  if (hkString_strNcmp(name, "char*", 5) == 0) return 0x1d;
  const char* star = hkString_strRchr(name, '*');
  if (star && star[1] == 0) return 0x14;
  hkString str(name);
  const char* br = hkString_strChr(name, '[');
  if (br) {
    str = str.substr(0, (int)(br - name));
  }
  for (int i = 0; i < 31; i++) {
    const char* tn = s_typeTable[i].name;
    if (hkString_strCmp(str.m_str, tn) == 0) return i;
  }
  return 0;
}

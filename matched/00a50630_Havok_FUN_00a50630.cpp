// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkClassMember::getTypeName
// DOES: [Physics] Writes the C++ type name of a reflected class member (such as hkArray<hkReal>) into a buffer and returns its length.
int hkString_strLen(const char* s);                           // 0xa4e000
char* hkString_allocate(int len);                             // 0xa4e450
void hkString_memCpy(void* d, const void* s, int n);          // 0xa4e0f0
void hkString_strNcpy(char* dst, const char* src, int n);     // 0xa4dfe0

struct hkStringHeader { int m_length; int m_capacity; int m_references; void free(); };   // free: 0xa4e3d0
struct hkEmptyString { hkStringHeader h; char s[4]; };
extern hkEmptyString g_hkEmptyString;                         // 0x195b904
struct hkString {
  char* m_str;
  hkStringHeader* getHeader() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
  hkString() { ++g_hkEmptyString.h.m_references; m_str = g_hkEmptyString.s; }
  ~hkString() {
    hkStringHeader* h = getHeader();
    if (--h->m_references < 0) h->free();
  }
  const char* cString() const { return m_str; }
  int getLength() const { return getHeader()->m_length; }
  void __cdecl printf(const char* fmt, ...);                  // 0xa4e530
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

struct hkClass { const char* getName() const; };              // 0xa4c2c0
struct hkClassEnum { const char* m_name; const char* getName() const { return m_name; } };
struct hkClassMember {
  enum Type { TYPE_VOID = 0, TYPE_CHAR = 2, TYPE_ZERO = 19, TYPE_POINTER, TYPE_FUNCTIONPOINTER, TYPE_ARRAY, TYPE_INPLACEARRAY, TYPE_ENUM,
    TYPE_STRUCT, TYPE_SIMPLEARRAY, TYPE_HOMOGENEOUSARRAY, TYPE_VARIANT, TYPE_CSTRING, TYPE_ULONG };
  struct TypeProperties { unsigned char m_type; const char* m_name; short m_size, m_align; };
  const char* m_name;
  const hkClass* m_class;
  const hkClassEnum* m_enum;
  unsigned char m_type;                                       // +0x0c
  unsigned char m_subtype;                                    // +0x0d
  short m_cArraySize;                                         // +0x0e
  int getTypeName(char* buf, int bufLen) const;
};
extern const hkClassMember::TypeProperties s_typeProperties[];   // 0xfcad60
extern const char s_hkArray[], s_hkSimpleArray[], s_charPtr[];   // 0xfcac68, 0xfcac34, 0xfcac0c (names used by the type table)

static __declspec(noinline) void assignSimpleTypeName(hkString& s, int type, int cArraySize)   // 0xa501f0
{
  if (cArraySize == 0)
    s = s_typeProperties[type].m_name;
  else
    s.printf("%s[%i]", s_typeProperties[type].m_name, cArraySize);
}

// FUNCTION: 00a50630
int hkClassMember::getTypeName(char* buf, int bufLen) const
{
  int type = m_type;
  hkString name;
  if (type < TYPE_POINTER || type == TYPE_HOMOGENEOUSARRAY || type == TYPE_CSTRING) {
    assignSimpleTypeName(name, type, m_cArraySize);
  } else if (type == TYPE_POINTER) {
    if (m_class)
      name.printf("struct %s*", m_class->getName());
    else if (m_subtype == TYPE_CHAR)
      name = s_charPtr;
    else
      name = "void*";
  } else if (type == TYPE_ARRAY || type == TYPE_SIMPLEARRAY) {
    int subtype = m_subtype;
    const char* arr = type == TYPE_ARRAY ? s_hkArray : s_hkSimpleArray;
    if (subtype < TYPE_POINTER || subtype == TYPE_CSTRING) {
      name.printf("%s&lt;%s&gt;", arr, s_typeProperties[subtype].m_name);
    } else if (subtype == TYPE_POINTER) {
      if (m_class)
        name.printf("%s&lt;%s*&gt;", arr, m_class->getName());
      else
        name.printf("%s&lt;void*&gt;", arr);
    } else if (subtype == TYPE_STRUCT) {
      name.printf("%s&lt;struct %s&gt;", arr, m_class->getName());
    } else if (subtype == TYPE_VARIANT) {
      name.printf("%s&lt;struct hkVariant&gt;", arr);
    }
  } else if (type == TYPE_ENUM) {
    name.printf("enum %s", m_enum->getName());
  } else if (type == TYPE_STRUCT) {
    if (m_cArraySize == 0)
      name.printf("struct %s", m_class->getName());
    else
      name.printf("struct %s[%i]", m_class->getName(), m_cArraySize);
  }
  hkString_strNcpy(buf, name.cString(), bufLen);
  return name.getLength();
}

// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// NAME: hkCollisionDispatcher::debugPrintTable
// DOES: [Physics] Prints which collision agent is registered for every pair of shape types, for continuous and discrete physics.
int hkString_strLen(const char* s);                           // 0xa4e000
char* hkString_allocate(int len);                             // 0xa4e450
void hkString_memCpy(void* d, const void* s, int n);          // 0xa4e0f0
int __cdecl hkString_snprintf(char* buf, int n, const char* fmt, ...);   // 0xa4de30
const char* hkGetShapeTypeName(int type);                     // 0xa940b0

struct hkStringHeader { int m_length; int m_capacity; int m_references; void free(); };   // free: 0xa4e3d0
struct hkEmptyString { hkStringHeader h; char s[4]; };
extern hkEmptyString g_hkEmptyString;                         // 0x195b904
struct hkString {
  char* m_str;
  hkStringHeader* getHeader() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
  __forceinline hkString(const char* s) {
    if (s) {
      int len = hkString_strLen(s);
      m_str = hkString_allocate(len) + sizeof(hkStringHeader);
      hkString_memCpy(m_str, s, len + 1);
    } else {
      ++g_hkEmptyString.h.m_references;
      m_str = g_hkEmptyString.s;
    }
  }
  hkString(const hkString& o);
  __forceinline ~hkString() {
    hkStringHeader* h = getHeader();
    if (--h->m_references < 0) h->free();
  }
  hkString operator+(const char* s) const;                    // 0xa4e740
};
struct hkOstrstream {
  char pad[0xc];
  hkOstrstream(char* buf, int size);                          // 0xa4aa60
  ~hkOstrstream();                                            // 0xa4a860
  hkOstrstream& operator<<(const char* s);                    // 0xa4a3f0
  hkOstrstream& operator<<(const hkString& s);                // 0xa4a8a0
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual int message(int type, int id, const char* text, const char* file, int line);   // +0x08
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void sectionBegin(int id, const char* name);        // +0x18
  virtual void sectionEnd();                                  // +0x1c
};
extern hkError* g_hkError;                                    // 0x195b8f4
#define HK_REPORT(TEXT, LINE) { hkOstrstream os_(text_, sizeof(text_)); os_ << TEXT; \
  g_hkError->message(0, -1, text_, ".\\dispatch\\hkCollisionDispatcher.cpp", LINE); }

struct hkCollisionDispatcher {
  enum { HK_MAX_SHAPE_TYPE = 32 };
  struct DebugEntry { char m_typeA; char m_typeB; char m_priority; };
  typedef DebugEntry DebugTable[HK_MAX_SHAPE_TYPE][HK_MAX_SHAPE_TYPE];
  char pad_0[0x1cf0];
  DebugTable* m_debugAgent2Table;                             // +0x1cf0
  DebugTable* m_debugAgent2TablePred;                         // +0x1cf4
  void debugPrintTable();
};

// FUNCTION: 00a90790
void hkCollisionDispatcher::debugPrintTable()
{
  char text_[512];   // one buffer at function scope: it keeps the last sectionEnd a call instead of a tail jmp
  g_hkError->sectionBegin(0x5e4345e4, "hkCollisionDispatcher::debugPrintTable");
  if (m_debugAgent2Table && m_debugAgent2TablePred) {
  {
    for (int i = 0; i < HK_MAX_SHAPE_TYPE; i++) {
      hkString str = hkString("\nEntries for (continuous)") + hkGetShapeTypeName(i);
      HK_REPORT(str, 0x1fd);
      for (int j = 1; j < HK_MAX_SHAPE_TYPE; j++) {
        DebugEntry& entry = (*m_debugAgent2TablePred)[i][j];
        if (entry.m_priority < 100) {
          const char* nameB = hkGetShapeTypeName(j);
          const char* typeA = hkGetShapeTypeName(entry.m_typeA);
          const char* typeB = hkGetShapeTypeName(entry.m_typeB);
          char buf[255];
          hkString_snprintf(buf, 255, "vs %30s <%i:%s-%s>", nameB, entry.m_priority, typeA, typeB);
          HK_REPORT(buf, 0x20c);
        }
      }
    }
  }
  {
    for (int i = 0; i < HK_MAX_SHAPE_TYPE; i++) {
      hkString str = hkString("\nEntries for (discrete)") + hkGetShapeTypeName(i);
      HK_REPORT(str, 0x214);
      for (int j = 1; j < HK_MAX_SHAPE_TYPE; j++) {
        DebugEntry& entry = (*m_debugAgent2Table)[i][j];
        if (entry.m_priority < 100) {
          const char* nameB = hkGetShapeTypeName(j);
          const char* typeA = hkGetShapeTypeName(entry.m_typeA);
          const char* typeB = hkGetShapeTypeName(entry.m_typeB);
          char buf[255];
          hkString_snprintf(buf, 255, "vs %30s <%i:%s-%s>", nameB, entry.m_priority, typeA, typeB);
          HK_REPORT(buf, 0x223);
        }
      }
    }
  }
    g_hkError->sectionEnd();
  }
}

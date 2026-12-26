// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Files] Enters a class or enum description for writing; a copy of a known one is replaced, with a warning when they differ.
// NAME: hkPackfileWriter_AddMetadata
// Havok hkPackfileWriter.cpp: track hkClass / hkClassEnum metadata objects, replacing duplicates by the known copy.
struct hkStreamWriter;
struct hkOstream {
  void* vptr;
  hkStreamWriter* m_writer;
  hkOstream& operator<<(const char* s);            // 0xa4a3f0
};
struct hkErrStream : hkOstream {
  int m_pad8;
  hkErrStream(void* buf, int bufSize);             // 0xa4aa60
  ~hkErrStream();                                  // 0xa4a860
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;                 // 0x195b8f4

namespace hkString { int __cdecl strCmp(const char* a, const char* b); }   // 0xa4de70
struct hkClass {
  const char* getName() const;                     // 0xa4c2c0
  unsigned getSignature(int flags) const;          // 0xa4c7b0
};
struct hkClassEnum { const char* m_name; const char* getName() const { return m_name; } };
struct hkPointerMap { int d[3];
  int getWithDefault(const void* key, int def) const;  // 0xa4cd40
  void insert(const void* key, int val);               // 0xa4cc80
};
struct hkCachedHashMap { int d[3];
  unsigned long getWithDefault(const char* key, unsigned long def) const;  // 0xbdb0f0
  void insert(const char* key, unsigned long val);                         // 0xbdaf60
};
template<class T> struct hkStringMap {
  hkCachedHashMap m_map;
  T getWithDefault(const char* key, T def) const { return (T)m_map.getWithDefault(key, (unsigned long)def); }
  void insert(const char* key, T val) { m_map.insert(key, (unsigned long)val); }
};

struct hkPackfileWriter {
  char pad_0[0x14];
  hkPointerMap m_replacements;   // +0x14
  char pad_20[0x18];
  hkStringMap<const hkClass*> m_knownClasses;    // +0x38
  hkStringMap<const hkClassEnum*> m_knownEnums;      // +0x44
  hkPointerMap m_replacedObjects;// +0x50
  int addMetadata(const void* obj, const hkClass& klass);
};

// FUNCTION: 00b4c6e0
int hkPackfileWriter::addMetadata(const void* obj, const hkClass& klass)
{
  if (hkString::strCmp(klass.getName(), "hkClass") == 0) {
    const hkClass* k = (const hkClass*)obj;
    const hkClass* existing = m_knownClasses.getWithDefault(k->getName(), 0);
    if (existing) {
      if (k->getSignature(0) != existing->getSignature(0)) {
        char buf[512];
        hkErrStream ostr(buf, sizeof(buf));
        ostr << "Conflicting metadata found. Perhaps you have called setContents on data which has not been updated to the current version.";
        g_hkErrorInstance->message(3, 0x2518721c, buf, ".\\packfile\\hkPackfileWriter.cpp", 0xb0);
      }
      m_replacements.insert(obj, m_replacements.getWithDefault(existing, -1));
      m_replacedObjects.insert(obj, (int)existing);
      return 0;
    }
    m_knownClasses.insert(k->getName(), k);
  } else if (hkString::strCmp(klass.getName(), "hkClassEnum") == 0) {
    const hkClassEnum* e = (const hkClassEnum*)obj;
    const hkClassEnum* existing = m_knownEnums.getWithDefault(e->getName(), 0);
    if (existing) {
      m_replacements.insert(obj, m_replacements.getWithDefault(existing, -1));
      m_replacedObjects.insert(obj, (int)existing);
      return 0;
    }
    m_knownEnums.insert(e->getName(), e);
  }
  return 1;
}

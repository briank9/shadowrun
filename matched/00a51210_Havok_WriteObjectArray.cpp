// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Reflection] Writes a list of named values with their names to a stream, so that a check number can be made from it.
// NAME: hkClassEnum::writeBinary
// Havok_WriteObjectArray: local hkOArchive(stream, hkBool(false)); write the name, then each {value,name} entry
// (name as raw bytes, value as 32-bit), then the count. Local with dtor and no EH frame -> no /EHsc.
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  hkBool(const hkBool& o) : m_bool(o.m_bool) {}
};
struct hkStreamWriter;
struct hkString { static int strLen(const char* s); };   // 0xa4e000 (cdecl)
struct hkOArchive {
  hkOArchive(hkStreamWriter* sw, hkBool byteswap);       // 0xa50d20
  virtual ~hkOArchive();                                  // 0xa50d90
  void writeRaw(const void* buf, int nbytes);             // 0xa50c80
  void write32(int v);                                    // 0xa50e10
  void writeString(const char* str) { writeRaw(str, hkString::strLen(str)); }
  int m_refs;
  hkStreamWriter* m_writer;
  hkBool m_byteSwap;
};
struct Entry { int value; const char* name; };
struct ObjectArray {
  const char* m_name;
  Entry* m_entries;
  int m_count;
  void Write(hkStreamWriter* sw);
};

// FUNCTION: 00a51210
void ObjectArray::Write(hkStreamWriter* sw) {
  hkOArchive ar(sw, hkBool(false));
  ar.writeString(m_name);
  int n = m_count;
  for (int i = 0; i < n; ++i) {
    Entry& e = m_entries[i];
    ar.writeString(e.name);
    ar.write32(e.value);
  }
  ar.write32(n);
}

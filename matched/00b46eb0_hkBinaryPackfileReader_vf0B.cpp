// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Files] Finds a section of a Havok file by name; returns its number or -1.
// NAME: hkBinaryPackfileReader_getSectionIndex
int __cdecl Str_CompareOrdinal(const char* a, const char* b);
struct Header {
  char pad[0x14];
  int m_count;
};
struct Entry {
  char name[0x30];
};
struct hkBinaryPackfileReader {
  char pad[0x18];
  Header* m_header;
  Entry* m_entries;
  int vf0B(const char* name);
};
// FUNCTION: 00b46eb0
int hkBinaryPackfileReader::vf0B(const char* name) {
  for (int i = 0; i < m_header->m_count; ++i) {
    if (Str_CompareOrdinal(m_entries[i].name, name) == 0) {
      return i;
    }
  }
  return -1;
}

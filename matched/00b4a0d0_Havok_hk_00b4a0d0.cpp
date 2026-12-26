// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Files] Writes the head of a Havok file.
// NAME: hkBinaryPackfileWriter_WriteFileHeader
struct hkString {
  static void* __cdecl memSet(void* p, int v, int n);                       // 0xa4e110
  static void* __cdecl memCpy(void* d, const void* s, int n);               // 0xa4e0f0
  static char* __cdecl strNcpy(char* d, const char* s, int n);              // 0xa4dfe0
};
void __cdecl hkGetHavokVersion(char* buf, int n);                           // 0xb4c640
struct hkClass;
extern const hkClass hkPackfileHeaderClass;                                 // 0x1986924
struct hkStreamWriter;

template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
};
struct hkRelocationInfo {
  struct Local { int a, b; }; struct Global { int a, b; }; struct Finish { int a, b; }; struct Import { int a, b; };
  hkArray<Local> m_local;
  hkArray<Global> m_global;
  hkArray<Finish> m_finish;
  hkArray<Import> m_imports;
  void* m_pool;
  hkRelocationInfo() : m_pool(0) {}
  ~hkRelocationInfo();                                                      // 0xb50730
};
struct hkObjectWriter {
  virtual ~hkObjectWriter();
  virtual void calcStatistics();
  virtual int writeObject(hkStreamWriter* stream, const void* data, const hkClass& klass, hkRelocationInfo& reloc);
};
struct hkPackfileHeader {
  int m_magic[2];
  int m_userTag;
  int m_fileVersion;
  unsigned char m_layoutRules[4];
  int m_numSections;
  int m_contentsSectionIndex, m_contentsSectionOffset;
  int m_contentsClassNameSectionIndex, m_contentsClassNameSectionOffset;
  char m_contentsVersion[16];
  int m_pad[2];
  hkPackfileHeader() {
    hkString::memSet(this, -1, sizeof(*this));
    m_magic[0] = 0x57e0e057;
    m_magic[1] = 0x10c0c010;
    m_contentsVersion[0] = 0;
  }
};
struct hkPackfileOptions {
  int m_userTag;
  unsigned char m_layoutRules[4];
  int m_writeMetaInfo;
  const char* m_contentsVersion;
};

// Helper of hkBinaryPackfileWriter::save (caller 00b4b2e0): file-local, so cl passes options in eax and writer in edi.
// FUNCTION: 00b4a0d0
static __declspec(noinline) void writePackfileHeader(hkStreamWriter* stream, hkObjectWriter& writer, const hkPackfileOptions& options, int numSections)
{
  hkPackfileHeader header;
  header.m_userTag = options.m_userTag;
  header.m_fileVersion = 4;
  hkString::memCpy(header.m_layoutRules, options.m_layoutRules, 4);
  header.m_numSections = numSections;
  hkString::memSet(header.m_pad, -1, sizeof(header.m_pad));
  if (options.m_contentsVersion == 0)
    hkGetHavokVersion(header.m_contentsVersion, 16);
  else
    hkString::strNcpy(header.m_contentsVersion, options.m_contentsVersion, 16);
  hkRelocationInfo reloc;
  writer.writeObject(stream, &header, hkPackfileHeaderClass, reloc);
}

void WritePackfile(hkStreamWriter* stream, hkObjectWriter& writer, const hkPackfileOptions& options, int numSections)
{
  writePackfileHeader(stream, writer, options, numSections);
}

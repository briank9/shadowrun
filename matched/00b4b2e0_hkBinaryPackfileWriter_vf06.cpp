// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Files] Writes all collected objects as a binary Havok file: head, sections with data and references, and at the end the section heads.
// NAME: hkBinaryPackfileWriter_save
struct hkString {
  static void* __cdecl memSet(void* p, int v, int n);                       // 0xa4e110
  static void* __cdecl memCpy(void* d, const void* s, int n);               // 0xa4e0f0
  static char* __cdecl strNcpy(char* d, const char* s, int n);              // 0xa4dfe0
};
void __cdecl hkGetHavokVersion(char* buf, int n);                           // 0xb4c640
struct hkClass;
extern const hkClass hkPackfileHeaderClass;                                 // 0x1986924
struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    unsigned short m_memSizeAndFlags; // +0x04
    mutable short m_referenceCount;   // +0x06
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkStreamWriter : hkReferencedObject {
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int seek(int offset, int whence); // +0x18
    virtual int tell() const;                 // +0x1c
};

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

struct hkSubStreamWriter : hkStreamWriter {
    hkStreamWriter* m_childStream; // +0x08
    int m_startOffset;             // +0x0c
    __forceinline hkSubStreamWriter(hkStreamWriter* s) : m_childStream(s) { m_startOffset = m_childStream->tell(); }
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int seek(int offset, int whence);
    virtual int tell() const;
};
struct PlatformObjectWriter : hkObjectWriter { char m_rest[0xc]; virtual ~PlatformObjectWriter(); };
struct SaveContext {
    int m_pad[2];
    int m_numSections;           // +0x08
    char m_pad2[0x10];
    hkStreamWriter* m_stream;    // +0x1c
    PlatformObjectWriter m_writer; // +0x20
    char m_pad3[0x1c];
    SaveContext(const hkPackfileOptions& options); // 0xb4c2f0
    ~SaveContext();                                // 0xb4c350
};
struct hkBinaryPackfileWriter {
    void fillSectionTags(SaveContext& c);                 // 0xb4a050
    void writeSections(SaveContext& c);                   // 0xb4a6a0
    void writeSectionHeaders(SaveContext& c, int offset); // 0xb4a1d0
    virtual int save(hkStreamWriter* origStream, const hkPackfileOptions& options);
};
// FUNCTION: 00b4b2e0
int hkBinaryPackfileWriter::save(hkStreamWriter* origStream, const hkPackfileOptions& options)
{
    SaveContext context(options);
    hkSubStreamWriter stream(origStream);
    context.m_stream = &stream;
    fillSectionTags(context);
    writePackfileHeader(context.m_stream, context.m_writer, options, context.m_numSections);
    hkStreamWriter& sw = stream;
    int headerOffset = sw.tell();
    sw.seek(context.m_numSections * 0x30, 1);
    writeSections(context);
    int endOffset = sw.tell();
    writeSectionHeaders(context, headerOffset);
    sw.seek(endOffset, 0);
    return 0;
}

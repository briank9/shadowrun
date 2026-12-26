// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Files] Reads one section of a Havok file to memory and corrects the addresses inside it.
// NAME: hkBinaryPackfileReader_loadSectionNoSeek
// hkBinaryPackfileReader::loadSection(hkStreamReader*, int sectionIndex, void* buf)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

typedef unsigned long hkUlong;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

class hkThreadMemory {
public:
  static hkThreadMemory& getInstance() throw() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateChunk(int nbytes, int cl) throw();      // 0xa49ed0
  void deallocateChunk(void* p, int nbytes, int cl) throw();   // 0xa49ce0
};

template <typename T> inline T* hkAllocateChunk(int n, int cl) throw() {
  return static_cast<T*>(hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), cl));
}
template <typename T> inline void hkDeallocateChunk(T* const& p, int n, int cl) throw() {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cl);
}

struct hkArrayUtil {
  static void _reserveMore(void* array, int sizeElem) throw();   // 0xa4dc60
};

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() throw() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  ~hkArray() throw() { releaseMemory(); }
  void releaseMemory() throw() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, m_capacityAndFlags & CAPACITY_MASK, 0x15);
  }
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  T& operator[](int i) { return m_data[i]; }
  void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};

struct hkResource {
  struct Export { const char* name; void* data; };
  struct Import { const char* name; void** location; };
};

class hkStreamReader {
public:
  virtual ~hkStreamReader();
  virtual int v04();
  virtual int v08();
  virtual int read(void* buf, int nbytes);
};

class hkClass {
public:
  const char* getName() const;          // 0xa4c2c0
};

struct hkPackfileHeader {
  int m_magic[2];
  int m_userTag;
  int m_fileVersion;                    // 0x0c
  unsigned char m_layoutRules[4];
  int m_numSections;
  int m_contentsSectionIndex;
  int m_contentsSectionOffset;
  int m_contentsClassNameSectionIndex;  // 0x20
  int m_contentsClassNameSectionOffset; // 0x24
};

class hkPackfileSectionHeader {
public:
  char m_sectionTag[19];
  char m_nullByte;
  int m_absoluteDataStart;
  int m_localFixupsOffset;     // 0x18
  int m_globalFixupsOffset;    // 0x1c
  int m_virtualFixupsOffset;
  int m_exportsOffset;
  int m_importsOffset;
  int m_endOffset;             // 0x2c
  int getLocalSize() const { return m_globalFixupsOffset - m_localFixupsOffset; }
  void getExports(void* sectionBegin, hkArray<hkResource::Export>& exports);   // 0xb4fd70
  void getImports(void* sectionBegin, hkArray<hkResource::Import>& imports);   // 0xb4fe20
};

class hkPackfileData {
public:
  int pad[6];
  hkArray<void*> m_memory;     // 0x18
  void addExport(const char* name, void* data);      // 0xb4e790
  void addImport(const char* name, void** location); // 0xb4e7d0
};

class hkBinaryPackfileReader {
public:
  virtual ~hkBinaryPackfileReader();
  virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
  virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
  virtual int getSectionIndex(int tag);                              // 0x2c
  virtual void* getSectionDataByIndex(int sectionIndex, int offset); // 0x30

  int pad04[4];
  hkPackfileData* m_packfileData;        // 0x14
  hkPackfileHeader* m_header;            // 0x18
  hkPackfileSectionHeader* m_sections;   // 0x1c
  void** m_sectionData;                  // 0x20

  hkResult loadSection(hkStreamReader* reader, int sectionIndex, void* buf);
};

inline void* hkAddByteOffset(void* base, int offset) { return (char*)base + offset; }

// FUNCTION: 00b47f10
hkResult hkBinaryPackfileReader::loadSection(hkStreamReader* reader, int sectionIndex, void* buf) {
  hkPackfileSectionHeader& section = m_sections[sectionIndex];
  int sectsize = section.m_endOffset;
  if (buf == 0) {
    buf = hkAllocateChunk<char>(sectsize, 5);
    m_packfileData->m_memory.pushBack(buf);
  }
  int nread = reader->read(buf, sectsize);
  if (nread == sectsize) {
  {
    int* localFixups = (int*)hkAddByteOffset(buf, section.m_localFixupsOffset);
    for (int i = 0; i < section.getLocalSize() / (int)sizeof(int); i += 2) {
      int srcOff = localFixups[i];
      if (srcOff == -1) continue;
      int dstOff = localFixups[i + 1];
      *(hkUlong*)hkAddByteOffset(buf, srcOff) = hkUlong(buf) + dstOff;
    }
  }
  {
    hkArray<hkResource::Export> exports;
    section.getExports(buf, exports);
    for (int i = 0; i < exports.getSize(); ++i) {
      m_packfileData->addExport(exports[i].name, exports[i].data);
    }
  }
  {
    hkArray<hkResource::Import> imports;
    section.getImports(buf, imports);
    for (int i = 0; i < imports.getSize(); ++i) {
      m_packfileData->addImport(imports[i].name, imports[i].location);
    }
  }
  m_sectionData[sectionIndex] = buf;
  int idx = m_header->m_contentsClassNameSectionIndex;
  int off = m_header->m_contentsClassNameSectionOffset;
  if (sectionIndex == idx && off >= 0 && m_header->m_fileVersion < 3) {
    const hkClass* klass = (const hkClass*)getSectionDataByIndex(idx, off);
    m_header->m_contentsClassNameSectionOffset = (int)(hkUlong)klass->getName() - (int)(hkUlong)buf;
  }
  return HK_SUCCESS;
  }
  return HK_FAILURE;
}

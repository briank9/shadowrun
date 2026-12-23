// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Data] Finishes writing a Havok data file: fills in the pointer and class name tables of every section, writes the section headers and stores in the file header where the main object is.
// NAME: hkBinaryPackfileWriter::doDeferredWrites
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                                   // 0x195b754
struct hkThreadMemory {
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);                       // 0xa49ce0
};
void hkArrayUtil_reserve(void* arr, int n, int elemSize);                   // 0xa4dbe0
struct hkClass { const char* getName() const; int m_dummy; };               // 0xa4c2c0
extern const hkClass hkPackfileSectionHeaderClass;                          // 0x1986900
struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) { m_bool = b; }
  __forceinline operator bool() const { return m_bool != 0; }
};
struct hkReferencedObject {
  virtual ~hkReferencedObject();
  unsigned short m_memSizeAndFlags;
  mutable short m_referenceCount;
};
struct hkStreamWriter : hkReferencedObject {
  virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual int seek(int offset, int whence);                                 // +0x18
  virtual int tell() const;
};
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0)
      hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
  }
  __forceinline int getSize() const { return m_size; }
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline void reserve(int n) {
    const int capacity = getCapacity();
    if (capacity < n) {
      int cap2 = 2 * capacity;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n) { reserve(n); m_size = n; }
  __forceinline void setSize(int n, const T& fill) {
    if (n > m_size) {
      int oldsize = m_size;
      reserve(n);
      for (int i = oldsize; i < n; ++i) m_data[i] = fill;
    }
    m_size = n;
  }
};
struct hkRelocationInfo {
  struct Local { int m_fromOffset, m_toOffset; };
  struct Global { int m_fromOffset; const void* m_toAddress; const hkClass* m_toClass; };
  struct Finish { int m_fromOffset; const char* m_className; };
  struct Import { int m_fromOffset; const char* m_identifier; };
  hkArray<Local> m_local; hkArray<Global> m_global; hkArray<Finish> m_finish; hkArray<Import> m_imports;
  void* m_pool;
  __forceinline hkRelocationInfo() : m_pool(0) {}
  ~hkRelocationInfo();                                                      // 0xb50730
};
struct hkStructureLayout {
  struct LayoutRules { unsigned char m_bytesInPointer, m_littleEndian, m_reusePaddingOptimization, m_emptyBaseClassOptimization; };
  LayoutRules m_rules;
  __forceinline LayoutRules getRules() const { return m_rules; }
  static LayoutRules HostLayoutRules;                                       // 0x1164460
};
struct hkOArchive : hkReferencedObject {
  hkOArchive(hkStreamWriter* stream, hkBool byteSwap);                      // 0xa50d20
  virtual ~hkOArchive();                                                    // 0xa50d90
  void write32(int i);                                                      // 0xa50e10
  void writeArray32(const int* array, int n);                               // 0xa50f70
  hkStreamWriter* m_stream;
  hkBool m_byteSwap;
};
struct hkPlatformObjectWriter {
  virtual ~hkPlatformObjectWriter();
  virtual void calcStatistics();
  virtual int writeObject(hkStreamWriter* stream, const void* data, const hkClass& klass, hkRelocationInfo& reloc);
  const hkStructureLayout& getLayout() const;                               // 0xb50a40
  int m_memSizeAndFlags; void* m_copier; void* m_cache;
};
struct PointerMapBase { int getWithDefault(const void* key, int def) const; int a, b, c; };   // 0xa4cd40
struct PointerIntMap { PointerMapBase m_map; __forceinline int getWithDefault(const void* key, int def) const { return m_map.getWithDefault(key, def); } };
struct StringMapBase { int getWithDefault(const char* key, int def) const; int a, b, c; };    // 0xbdb0f0
struct StringIntMap { StringMapBase m_map; __forceinline int getWithDefault(const char* key, int def) const { return m_map.getWithDefault(key, def); } };
struct hkPackfileSectionHeader { char m_sectionTag[19]; char m_nullByte; int m_absoluteDataStart, m_localFixupsOffset, m_globalFixupsOffset, m_virtualFixupsOffset, m_exportsOffset, m_importsOffset, m_endOffset; };
struct SaveContext {
  struct Location { int m_sectionIndex, m_offset; };
  int m_pad;
  hkArray<hkPackfileSectionHeader> m_sections;    // +0x04
  hkArray<Location> m_locations;                // +0x10
  hkStreamWriter* m_stream;                                                 // +0x1c
  hkPlatformObjectWriter m_writer;                                          // +0x20
  StringIntMap m_classNameOffsets;                                          // +0x30
  hkArray<hkRelocationInfo> m_relocs;                 // +0x3c
  hkBool m_byteSwap;                                                        // +0x48
};
struct PendingWrite { const void* m_pointer; const hkClass* m_klass; const void* m_origPointer; const hkClass* m_origClass; int m_sectionIndex, m_dataSize; };
struct hkBinaryPackfileWriter : hkReferencedObject {
  enum { INDEX_IGNORE = -1, INDEX_IMPORT = -2, INDEX_ERROR = -3 };
  hkArray<PendingWrite> m_pendingWrites;            // +0x08
  PointerIntMap m_knownObjects;                                             // +0x14
  int m_pad20[24];
  int m_contentsPtrPWIndex, m_contentsClassPWIndex;                         // +0x80
  void doDeferredWrites(SaveContext& context, int start);
};
// NOTE: `items` (a reference to the data pointer) only sets the base/index order of two loads.
// FUNCTION: 00b4a1d0
void hkBinaryPackfileWriter::doDeferredWrites(SaveContext& context, int start)
{
  hkOArchive oa(context.m_stream, context.m_byteSwap);
  for (int sectionIndex = 0; sectionIndex < context.m_sections.getSize(); ++sectionIndex) {
    {
      hkPackfileSectionHeader& section = context.m_sections[sectionIndex];
      hkArray<hkRelocationInfo::Global>& global = context.m_relocs[sectionIndex].m_global;
      hkArray<int> fixups;
      fixups.setSize(global.getSize() * 3, -1);
      hkRelocationInfo::Global*& items = global.m_data;
      int out = 0;
      for (int i = 0; i < global.getSize(); ++i) {
        int known = m_knownObjects.getWithDefault(items[i].m_toAddress, INDEX_ERROR);
        if (known >= 0 && context.m_locations[known].m_sectionIndex >= 0) {
          fixups[out + 0] = items[i].m_fromOffset - section.m_absoluteDataStart;
          fixups[out + 1] = context.m_locations[known].m_sectionIndex;
          fixups[out + 2] = context.m_locations[known].m_offset;
          out += 3;
        }
      }
      context.m_stream->seek(section.m_absoluteDataStart + section.m_globalFixupsOffset, 0);
      oa.writeArray32(fixups.begin(), fixups.getSize());
    }
    {
      hkPackfileSectionHeader& section = context.m_sections[sectionIndex];
      hkArray<hkRelocationInfo::Finish>& finish = context.m_relocs[sectionIndex].m_finish;
      hkArray<int> fixups;
      fixups.setSize(finish.getSize() * 3);
      for (int i = 0; i < finish.getSize(); ++i) {
        fixups[i * 3 + 0] = finish[i].m_fromOffset - section.m_absoluteDataStart;
        fixups[i * 3 + 1] = 0;
        fixups[i * 3 + 2] = context.m_classNameOffsets.getWithDefault(finish[i].m_className, -1);
      }
      context.m_stream->seek(section.m_absoluteDataStart + section.m_virtualFixupsOffset, 0);
      oa.writeArray32(fixups.begin(), fixups.getSize());
    }
  }
  context.m_stream->seek(start, 0);
  for (int i = 0; i < context.m_sections.getSize(); ++i) {
    hkRelocationInfo reloc;
    context.m_writer.writeObject(context.m_stream, &context.m_sections[i], hkPackfileSectionHeaderClass, reloc);
  }
  context.m_stream->seek(0x18, 0);
    hkBool byteSwap = context.m_writer.getLayout().getRules().m_littleEndian != hkStructureLayout::HostLayoutRules.m_littleEndian;
    hkOArchive headerArchive(context.m_stream, byteSwap);
    headerArchive.write32(context.m_locations[m_contentsPtrPWIndex].m_sectionIndex);
    headerArchive.write32(context.m_locations[m_contentsPtrPWIndex].m_offset);
    const hkClass* klass = (const hkClass*)m_pendingWrites[m_contentsClassPWIndex].m_pointer;
    headerArchive.write32(0);
    const char* name = klass->getName();
    headerArchive.write32(context.m_classNameOffsets.getWithDefault(name, -1));
}

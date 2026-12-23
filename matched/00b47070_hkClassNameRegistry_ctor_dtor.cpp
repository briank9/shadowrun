// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Data] Returns the list of class descriptions for a loaded Havok data file: takes the ones stored in the file, or the built-in list for the version of the file if it has none.
// NAME: hkBinaryPackfileReader::getClassNameRegistry
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory { void* allocateChunk(int nbytes, int cls); static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); } };
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = b; } __forceinline operator bool() const { return m_bool != 0; } };
int Str_CompareOrdinal(const char* a, const char* b);   // 0xa4de70
class hkClass { public: const char* getName() const; int m_dummy; };   // 0xa4c2c0
class hkReferencedObject {
public:
  __forceinline hkReferencedObject() throw() : m_referenceCount(1) {}
  virtual ~hkReferencedObject();
  virtual void calcStatistics(void* collector) const;
  __forceinline void* operator new(unsigned int nbytes) { hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x13); b->m_memSizeAndFlags = (unsigned short)nbytes; return b; }
  __forceinline void operator delete(void*) {}
  __forceinline void addReference() const { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
  __forceinline void removeReference() const { if (m_memSizeAndFlags != 0) { --m_referenceCount; if (m_referenceCount == 0) delete this; } }
  unsigned short m_memSizeAndFlags;
  mutable short m_referenceCount;
};
struct hkStringMap { hkStringMap() throw(); int a, b, c; };   // 0xbdb2f0
struct UpdateFlagFromClassMap { int m_elem, m_numElems, m_hashMod; };
class hkPackfileHeader { public: int m_magic[2]; int m_userTag; int m_fileVersion; unsigned char m_layoutRules[4]; int m_numSections, m_contentsSectionIndex, m_contentsSectionOffset, m_contentsClassNameSectionIndex, m_contentsClassNameSectionOffset; };
class hkPackfileSectionHeader { public: char m_sectionTag[19]; char m_nullByte; int m_absoluteDataStart, m_localFixupsOffset, m_globalFixupsOffset, m_virtualFixupsOffset, m_exportsOffset, m_importsOffset, m_endOffset;
  __forceinline int getDataSize() const { return m_localFixupsOffset; }
  __forceinline int getGlobalSize() const { return m_virtualFixupsOffset - m_globalFixupsOffset; }
  __forceinline int getFinishSize() const { return m_exportsOffset - m_virtualFixupsOffset; } };
class hkClassNameRegistry : public hkReferencedObject { public:
  hkClassNameRegistry() {}
  virtual void registerClass(const hkClass* klass, const char* name = 0);          // +0x08
  virtual const hkClass* getClassByName(const char* className) const;
  hkStringMap m_map; };
class hkVersionRegistry { public: static __forceinline hkVersionRegistry& getInstance() { return *s_instance; } static hkVersionRegistry* s_instance; const hkClassNameRegistry* getClassNameRegistry(const char* versionString); };   // 0xb4ed10
class hkPackfileObjectUpdateTracker;
extern const hkClass hkClassClass, hkClassMemberClass, hkClassEnumClass, hkClassEnumItemClass, hkClassClassV1, hkClassMemberClassV1;
void updateMetaDataInplace(hkClass* classInOut, int fileVersion, const char* contentsVersion, UpdateFlagFromClassMap& updateFlagFromClass);   // 0xb49ed0
class hkBinaryPackfileReader : public hkReferencedObject {
public:
  virtual void loadEntireFile(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual hkPackfileObjectUpdateTracker& getUpdateTracker();
  virtual const char* getContentsVersion();                       // +0x20
  virtual void v9(); virtual void v10();
  virtual int getSectionIndex(const char* sectionTag);            // +0x2c
  virtual void* getSectionDataByIndex(int sectionIndex, int offset = 0);   // +0x30
  const hkClassNameRegistry* getClassNameRegistry();              // 0xb47070
  __forceinline void* getOriginalContents() {
    int sectionIndex = m_header->m_contentsSectionIndex; int offset = m_header->m_contentsSectionOffset;
    if (sectionIndex >= 0 && offset >= 0) return getSectionDataByIndex(sectionIndex, offset);
    return getSectionDataByIndex(getSectionIndex("__data__"));
  }
  __forceinline const char* getOriginalContentsClassName() {
    int sectionIndex = m_header->m_contentsClassNameSectionIndex; int offset = m_header->m_contentsClassNameSectionOffset;
    if (sectionIndex >= 0 && offset >= 0) return (const char*)getSectionDataByIndex(sectionIndex, offset);
    return 0;
  }
  UpdateFlagFromClassMap m_updateFlagFromClass;                   // +0x08
  hkReferencedObject* m_packfileData;                             // +0x14
  hkPackfileHeader* m_header; hkPackfileSectionHeader* m_sections;
  void** m_sectionData; int m_sectionDataSize, m_sectionDataCap; void* m_sectionDataStorage[16];   // +0x20
  int m_streamOffset; void* m_loadedObjects;
  hkPackfileObjectUpdateTracker* m_tracker;                       // +0x74
};
// FUNCTION: 00b47070
const hkClassNameRegistry* hkBinaryPackfileReader::getClassNameRegistry()
{
  int numClasses = 0;
  hkClassNameRegistry* registry = 0;
  if (m_header->m_fileVersion < 4 && Str_CompareOrdinal(getContentsVersion(), "Havok-4.0.0-b1") != 0) {
    int sectionIndex = getSectionIndex("__classindex__");
    if (sectionIndex >= 0 && m_sections[sectionIndex].getDataSize() != 0 && m_sectionData[sectionIndex] != 0) {
      registry = new hkClassNameRegistry();
      const int* classes = (const int*)m_sectionData[sectionIndex];
      int numInts = m_sections[sectionIndex].getDataSize() / 4;
      for (int i = 0; i < numInts; i += 2) {
        int classSection = classes[i];
        if (classSection == -1) break;
        int classOffset = classes[i + 1];
        hkClass* klass = (hkClass*)getSectionDataByIndex(classSection, classOffset);
        if (klass != 0) {
          numClasses++;
          updateMetaDataInplace(klass, m_header->m_fileVersion, getContentsVersion(), m_updateFlagFromClass);
          registry->registerClass(klass, klass->getName());
        }
      }
    }
  } else {
    registry = new hkClassNameRegistry();
    for (int sectionIndex = 0; sectionIndex < m_header->m_numSections; sectionIndex++) {
      if (m_sectionData[sectionIndex] != 0) {
        const hkPackfileSectionHeader& section = m_sections[sectionIndex];
        char* sectionBegin = (char*)m_sectionData[sectionIndex];
        const int* finish = (const int*)(sectionBegin + section.m_virtualFixupsOffset);
        for (int i = 0; i < section.getFinishSize() / 4; i += 3) {
          int from = finish[i];
          if (from != -1) {
            int classSection = finish[i + 1];
            int classOffset = finish[i + 2];
            const char* className = (const char*)getSectionDataByIndex(classSection, classOffset);
            if (Str_CompareOrdinal(className, "hkClass") == 0) {
              hkClass* klass = (hkClass*)(sectionBegin + from);
              const char* name = klass->getName();
              if (Str_CompareOrdinal(name, "hkClass") != 0 && Str_CompareOrdinal(name, "hkClassMember") != 0
                && Str_CompareOrdinal(name, "hkClassEnum") != 0 && Str_CompareOrdinal(name, "hkClassEnumItem") != 0) {
                numClasses++;
                updateMetaDataInplace(klass, m_header->m_fileVersion, getContentsVersion(), m_updateFlagFromClass);
                registry->registerClass(klass, klass->getName());
              }
            }
          }
        }
      }
    }
  }
  if (numClasses == 0) {
    const hkClassNameRegistry* reg = hkVersionRegistry::getInstance().getClassNameRegistry(getContentsVersion());
    if (registry) registry->removeReference();
    reg->addReference();
    return reg;
  }
  const hkClass* builtin[] = { &hkClassClass, &hkClassMemberClass, &hkClassEnumClass, &hkClassEnumItemClass, 0 };
  if (m_header->m_fileVersion == 1) {
    builtin[0] = &hkClassClassV1;
    builtin[1] = &hkClassMemberClassV1;
  }
  for (int i = 0; builtin[i] != 0; i++) registry->registerClass(builtin[i], builtin[i]->getName());
  return registry;
}

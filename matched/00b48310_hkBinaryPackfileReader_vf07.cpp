// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Data] Builds the table of all pointers and objects in a loaded Havok data file the first time it is needed, so objects can later be replaced or updated to the current version.
// NAME: hkBinaryPackfileReader::getUpdateTracker
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory { void* allocateChunk(int nbytes, int cls); static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); } };
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = b; } __forceinline operator bool() const { return m_bool != 0; } };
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
class hkClassNameRegistry : public hkReferencedObject { public: hkClassNameRegistry() throw(); virtual void registerClass(const hkClass* klass, const char* name = 0); virtual const hkClass* getClassByName(const char* className) const; hkStringMap m_map; };
class hkPackfileObjectUpdateTracker : public hkReferencedObject {
public:
  hkPackfileObjectUpdateTracker(hkReferencedObject* data) throw();   // 0xb49290
  virtual void v2(); virtual void v3();
  virtual void objectPointedBy(void* newObject, void* fromWhere);    // +0x10
  virtual void v5();
  virtual void addFinish(void* newObject, const char* className);    // +0x18
  int pad8[11];
  void* m_topLevelObject;                                            // +0x34
  const char* m_topLevelClassName;
};
struct ObjectListener { virtual void visit(); };
struct PackfilePointersMapListener : ObjectListener {
  __forceinline PackfilePointersMapListener(hkPackfileObjectUpdateTracker* tracker, const hkClassNameRegistry* reg, int fileVersion, const char* contentsVersion, UpdateFlagFromClassMap& flags)
    : m_tracker(tracker), m_reg(reg), m_fileVersion(fileVersion), m_contentsVersion(contentsVersion), m_updateFlagFromClass(flags) {}
  virtual void visit();
  hkPackfileObjectUpdateTracker* m_tracker; const hkClassNameRegistry* m_reg; int m_fileVersion; const char* m_contentsVersion; UpdateFlagFromClassMap& m_updateFlagFromClass;
};
int walkPointers(void* object, const hkClass* klass, ObjectListener* listener);   // 0xb4faa0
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
// FUNCTION: 00b48310
hkPackfileObjectUpdateTracker& hkBinaryPackfileReader::getUpdateTracker()
{
  if (m_tracker == 0) {
    m_tracker = new hkPackfileObjectUpdateTracker(m_packfileData);
    hkBool needsPointerWalk = m_header->m_fileVersion == 1;
    for (int sectionIndex = 0; sectionIndex < m_header->m_numSections; sectionIndex++) {
      if (m_sectionData[sectionIndex] != 0) {
        const hkPackfileSectionHeader& section = m_sections[sectionIndex];
        char* sectionBegin = (char*)m_sectionData[sectionIndex];
        if (!needsPointerWalk) {
          const int* global = (const int*)(sectionBegin + section.m_globalFixupsOffset);
          for (int i = 0; i < section.getGlobalSize() / 4; i += 3) {
            int from = global[i];
            if (from != -1) {
              int toSection = global[i + 1];
              int toOffset = global[i + 2];
              void* object = getSectionDataByIndex(toSection, toOffset);
              m_tracker->objectPointedBy(object, sectionBegin + from);
            }
          }
        }
        const int* finish = (const int*)(sectionBegin + section.m_virtualFixupsOffset);
        for (int i = 0; i < section.getFinishSize() / 4; i += 3) {
          int from = finish[i];
          if (from != -1) {
            int classSection = finish[i + 1];
            int classOffset = finish[i + 2];
            void* object = getSectionDataByIndex(sectionIndex, from);
            const char* className = (const char*)getSectionDataByIndex(classSection, classOffset);
            m_tracker->addFinish(object, className);
          }
        }
      }
    }
    m_tracker->m_topLevelObject = getOriginalContents();
    m_tracker->m_topLevelClassName = getOriginalContentsClassName();
    if (needsPointerWalk) {
      const hkClassNameRegistry* reg = getClassNameRegistry();
      PackfilePointersMapListener listener(m_tracker, reg, m_header->m_fileVersion, getContentsVersion(), m_updateFlagFromClass);
      const hkClass* klass = reg->getClassByName(m_tracker->m_topLevelClassName);
      walkPointers(m_tracker->m_topLevelObject, klass, &listener);
      reg->removeReference();
    }
  }
  return *m_tracker;
}

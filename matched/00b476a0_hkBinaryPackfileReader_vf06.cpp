// STATUS: MATCH
// NAME: hkBinaryPackfileReader::vf06
// NAME: hkBinaryPackfileReader::getLoadedObjects
// DOES: [Files] Lists every object stored in a loaded Havok data file: finds the class of each object by name, then walks all pointers from the top object and collects what it meets. The list is built once and kept.
// FLAGS: /O2 /Gy /EHs-c-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  struct FreeElem { FreeElem* m_next; };
  struct FreeList { FreeElem* m_head; int m_numElem; __forceinline void* get() { if (void* p = m_head) { m_numElem -= 1; m_head = m_head->m_next; return p; } return 0; } };
  char pad0[0x38]; FreeList m_free_list[17];                             // 0x38
  void* onRowEmpty(int row);                                             // 0xa49b60
  void* allocateChunk(int nbytes, int cls);
  __forceinline void* allocateRow(int row) { if (void* p = m_free_list[row].get()) return p; return onRowEmpty(row); }
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
inline void* operator new(unsigned int, void* p) throw() { return p; }
void hkArrayUtil_reserve(void* array, int numElem, int elemSize);        // 0xa4dbe0
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline void reserve(int n) { const int capacity = getCapacity(); if (capacity < n) { int cap2 = 2 * capacity; hkArrayUtil_reserve(this, (n < cap2) ? cap2 : n, sizeof(T)); } }
  __forceinline void* operator new(unsigned int nbytes) throw() { return hkThreadMemory::getInstance().allocateRow(2); }
  __forceinline void operator delete(void*) {}
};
struct hkVariant { void* m_object; const class hkClass* m_class; };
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
  virtual void loadEntireFile(); virtual void v3(); virtual void v4(); virtual void v5(); virtual hkArray<hkVariant>& getLoadedObjects();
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
  int m_streamOffset; hkArray<hkVariant>* m_loadedObjects;
  hkPackfileObjectUpdateTracker* m_tracker;                       // +0x74
};
struct hkPointerMapBase {
  void* m_elem; int m_numElems; int m_hashMod;
  hkPointerMapBase();                                                    // 0xa4d860
  ~hkPointerMapBase();                                                   // 0xa4d8b0
  void insert(const void* key, const void* val);                         // 0xa4cc80
  __forceinline int getSize() const { return m_numElems & 0x7fffffff; }
};
struct ObjectListener { virtual ~ObjectListener() {} virtual int objectCallback(void* obj, const hkClass* klass, void* todo) = 0; };
struct hkObjectInspector { static void walkPointers(void* object, const hkClass* klass, ObjectListener* listener); };   // 0xb4faa0
struct PackfileObjectsCollector : ObjectListener {
  __forceinline PackfileObjectsCollector(hkArray<hkVariant>& objects, const hkPointerMapBase& classes, int version, const char* versionString, UpdateFlagFromClassMap& updateFlags)
    : m_objects(&objects), m_classes(&classes), m_version(version), m_versionString(versionString), m_updateFlags(updateFlags) {}
  virtual int objectCallback(void* obj, const hkClass* klass, void* todo);
  hkArray<hkVariant>* m_objects; const hkPointerMapBase* m_classes; hkPointerMapBase m_done; int m_version; const char* m_versionString; UpdateFlagFromClassMap& m_updateFlags;
};
// FUNCTION: 00b476a0
hkArray<hkVariant>& hkBinaryPackfileReader::getLoadedObjects()
{
  if (m_loadedObjects == 0) {
    const hkClassNameRegistry* registry = getClassNameRegistry();
    hkPointerMapBase classFromObject;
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
            const hkClass* klass = registry->getClassByName(className);
            if (Str_CompareOrdinal("hkClass", className) != 0 && Str_CompareOrdinal("hkClassMember", className) != 0
              && Str_CompareOrdinal("hkClassEnum", className) != 0 && Str_CompareOrdinal("hkClassEnumItem", className) != 0) {
              classFromObject.insert(sectionBegin + from, klass);
            }
          }
        }
      }
    }
    m_loadedObjects = new hkArray<hkVariant>();
      PackfileObjectsCollector collector(*m_loadedObjects, classFromObject, m_header->m_fileVersion, getContentsVersion(), m_updateFlagFromClass);
      m_loadedObjects->reserve(classFromObject.getSize());
      const hkClass* klass = registry->getClassByName(getOriginalContentsClassName());
      hkObjectInspector::walkPointers(getOriginalContents(), klass, &collector);
      registry->removeReference();
  }
  return *m_loadedObjects;
}

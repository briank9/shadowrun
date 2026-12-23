// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Data] Makes a full copy of a Havok object together with every object it points to, in one block of memory, and corrects the pointers inside the copy.
// NAME: hkDeepCopier::deepCopy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                                   // 0x195b754
struct hkThreadMemory {
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);                       // 0xa49ce0
  void* allocate(int nbytes, int cls);                                      // 0xa49ed0
};
struct hkString { static void* memCpy(void* dst, const void* src, int n); };   // 0xa4e0f0
void hkArrayUtil_reserveMore(void* arr, int elemSize);                      // 0xa4dc60
struct hkBool { char m_bool; hkBool() {} __forceinline operator bool() const { return m_bool != 0; } };
struct hkClass { const char* getName() const; hkBool hasVtable() const; int m_dummy; };   // 0xa4c2c0, 0xa4c5c0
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
  __forceinline void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};
template <typename T> struct hkPodArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline hkPodArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {} __forceinline int getSize() const { return m_size; } __forceinline T& operator[](int i) { return m_data[i]; } };
struct hkRelocationInfo {
  struct Local { int m_fromOffset, m_toOffset; };
  struct Global { int m_fromOffset; void* m_toAddress; const hkClass* m_toClass; };
  struct Finish { int m_fromOffset; const char* m_className; };
  struct Import { int m_fromOffset; const char* m_identifier; };
  hkPodArray<Local> m_local; hkPodArray<Global> m_global; hkPodArray<Finish> m_finish; hkPodArray<Import> m_imports;
  void* m_pool;
  __forceinline hkRelocationInfo() : m_pool(0) {}
  ~hkRelocationInfo();                                                      // 0xb50730
};
struct hkPointerMapBase {
  hkPointerMapBase();                                                       // 0xa4d860
  ~hkPointerMapBase();                                                      // 0xa4d8b0
  void insert(const void* key, int val);                                    // 0xa4cc80
  int getWithDefault(const void* key, int def) const;                       // 0xa4cd40
  int findKey(const void* key) const;                                       // 0xa4cd00
  void* m_elem; int m_numElems; int m_hashMod;
};
template <typename K, typename V> struct hkPointerMap {
  hkPointerMapBase m_map;
  __forceinline void insert(K key, V val) { m_map.insert((const void*)key, (int)val); }
  __forceinline V getWithDefault(K key, V def) const { return (V)m_map.getWithDefault((const void*)key, (int)def); }
  __forceinline int findKey(K key) const { return m_map.findKey((const void*)key); }
  __forceinline bool isValid(int it) const { return it <= m_map.m_hashMod; }
};
struct hkStreamWriter;
struct hkOstream {
  hkOstream(hkArray<char>& buf);                                            // 0xa4a910
  virtual ~hkOstream();                                                     // 0xa4a860
  int m_memSizeAndFlags;
  __forceinline hkStreamWriter* getStreamWriter() { return m_writer; }
  hkStreamWriter* m_writer;
};
struct hkStructureLayout {
  struct LayoutRules { unsigned char m_bytesInPointer, m_littleEndian, m_reusePaddingOptimization, m_emptyBaseClassOptimization; LayoutRules& operator=(const LayoutRules& o); };   // 0xb465f0
  __forceinline hkStructureLayout() { m_rules = HostLayoutRules; }
  LayoutRules m_rules;
  static LayoutRules HostLayoutRules;                                       // 0x1164460
};
struct hkObjectCopier {
  hkObjectCopier(const hkStructureLayout& layoutIn, const hkStructureLayout& layoutOut, int flags);   // 0xb51190
  virtual ~hkObjectCopier();                                                // 0xb51160
  int copyObject(const void* dataIn, const hkClass& klassIn, hkStreamWriter* dataOut, const hkClass& klassOut, hkRelocationInfo& reloc);   // 0xb525c0
  int m_memSizeAndFlags; hkStructureLayout m_layoutIn, m_layoutOut; int m_flags; hkBool m_byteSwap;
};
struct hkVtableClassRegistry { virtual ~hkVtableClassRegistry(); virtual void v1(); virtual void v2(); virtual const hkClass* getClassFromVirtualInstance(const void* obj); };
struct hkTypeInfoRegistry { virtual ~hkTypeInfoRegistry(); virtual void v1(); virtual void v2(); virtual void finishLoadedObject(void* obj, const char* name); };
struct PendingObject { const void* m_object; const hkClass* m_class; __forceinline PendingObject(const void* o, const hkClass* k) : m_object(o), m_class(k) {} };
struct CopiedObject { int m_offset; const void* m_object; const char* m_name; };
__forceinline void addCopied(const hkArray<CopiedObject>* p, hkPointerMap<const void*, void*>* map, char* data) { const hkArray<CopiedObject>& a = *p; for (int i = 0; i < a.getSize(); ++i) map->insert(a[i].m_object, data + a[i].m_offset); }
__forceinline void addLoaded(const hkArray<CopiedObject>* p, hkTypeInfoRegistry* reg, char* data) { const hkArray<CopiedObject>& a = *p; for (int i = 0; i < a.getSize(); ++i) reg->finishLoadedObject(data + a[i].m_offset, a[i].m_name); }
// NOTE: addCopied/addLoaded (helper names invented) and the reference `local` set the base/index order of the last loops.
// FUNCTION: 00b52ca0
void* deepCopy(const void* dataIn, const hkClass& klassIn, hkPointerMap<const void*, void*>* copyFromOriginal, hkVtableClassRegistry* vtableClassRegistry, hkTypeInfoRegistry* loadedObjectRegistry, int flags)
{
  hkArray<char> buffer;
  hkOstream stream(buffer);
  hkRelocationInfo reloc;
  hkArray<PendingObject> pending;
  pending.pushBack(PendingObject(dataIn, &klassIn));
  hkPointerMap<const void*, int> offsets;
  hkArray<CopiedObject> copied;
  hkObjectCopier copier(hkStructureLayout(), hkStructureLayout(), flags);
  for (int i = 0; i < pending.getSize(); ++i) {
    const void* object = pending[i].m_object;
    const hkClass* klass = pending[i].m_class;
    offsets.insert(object, buffer.getSize());
    int globalStart = reloc.m_global.getSize();
    if (klass->hasVtable()) klass = vtableClassRegistry->getClassFromVirtualInstance(object);
    CopiedObject c;
    c.m_offset = buffer.getSize();
    c.m_object = object;
    c.m_name = klass->getName();
    copied.pushBack(c);
    copier.copyObject(object, *klass, stream.getStreamWriter(), *klass, reloc);
    for (int g = globalStart; g < reloc.m_global.getSize(); ++g) {
      void* address = reloc.m_global[g].m_toAddress;
      if (address != 0) {
        const hkClass* toClass = reloc.m_global[g].m_toClass;
        if (copyFromOriginal != 0) {
          void* known = copyFromOriginal->getWithDefault(address, 0);
          if (known != 0) {
            reloc.m_global[g].m_toAddress = known;
            continue;
          }
        }
        if (!offsets.isValid(offsets.findKey(address))) pending.pushBack(PendingObject(address, toClass));
      }
    }
  }
  if (buffer.getSize() != 0) {
    char* data = (char*)hkThreadMemory::getInstance().allocate(buffer.getSize(), 5);
    hkString::memCpy(data, buffer.begin(), buffer.getSize());
    hkPodArray<hkRelocationInfo::Local>& local = reloc.m_local;
    for (int i = 0; i < local.getSize(); ++i)
      *(void**)(data + local[i].m_fromOffset) = data + local[i].m_toOffset;
    for (int i = 0; i < reloc.m_global.getSize(); ++i) {
      void* address = reloc.m_global[i].m_toAddress;
      int offset = offsets.getWithDefault(address, -1);
      if (offset != -1) address = data + offset;
      *(void**)(data + reloc.m_global[i].m_fromOffset) = address;
    }
    if (copyFromOriginal != 0)
      addCopied(&copied, copyFromOriginal, data);
    if (loadedObjectRegistry != 0)
      addLoaded(&copied, loadedObjectRegistry, data);
    return data;
  }
  return 0;
}

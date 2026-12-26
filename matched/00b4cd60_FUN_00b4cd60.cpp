// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Files] Enters an object for writing and goes on with everything it points to.
// NAME: hkPackfileWriter_addObject
// Havok hkPackfileWriter.cpp: hkPackfileWriter::addObject (recursive walk over the object's pointers).
void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);   // 0xa4dc60 (hkArrayUtil::_reserveMore)

struct hkBool {
  char m_bool;
  hkBool(bool b) : m_bool(b) {}
  operator bool() const { return m_bool != 0; }
};

struct hkClass {
  hkBool hasVtable() const;                         // 0xa4c5c0
};
extern const hkClass hkClassClass;                  // 0x195b854
extern const char* g_typesSectionTag;               // 0x11646a0 "__types__"

struct hkVtableClassRegistry {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual const hkClass* getClassFromVirtualInstance(const void* obj) const;
};
struct AddObjectListener {
  virtual void v0();
  virtual void addObjectCallback(const void*& pointer, const hkClass*& klass);
};

struct hkPointerMapBase {
  void* m_elem;
  int m_numElems;
  int m_hashMod;
  int findKey(const void* key) const;               // 0xa4cd00
  bool isValid(int it) const { return it <= m_hashMod; }
  __forceinline bool hasKey(const void* k) const { return isValid(findKey(k)); }
  void insert(const void* key, int val);            // 0xa4cc80
};
struct hkPointerMap {
  hkPointerMapBase m_map;
  int findKey(const void* key) const { return m_map.findKey(key); }
  hkBool isValid(int it) const { return m_map.isValid(it); }
  __forceinline bool hasKey(const void* k) const { return m_map.hasKey(k); }
  void insert(const void* key, int val) { m_map.insert(key, val); }
};

template<class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  __forceinline void pushBack(const T& v) {
    if (m_size == getCapacity()) Buffer_GrowDoubleCopy(this, sizeof(T));
    m_data[m_size] = v;
    m_size = m_size + 1;
  }
};

struct hkRelocationInfo {
  struct Global { int m_fromOffset; void* m_toAddress; const hkClass* m_toClass; };
  hkArray<int> m_local;
  hkArray<Global> m_global;
  hkArray<int> m_finish;
  hkArray<int> m_imports;
  int m_pool;
  hkRelocationInfo();                               // 0xb4c100
  ~hkRelocationInfo();                              // 0xb50730
};
void __cdecl getRelocations(const void* obj, const hkClass& klass, hkRelocationInfo& reloc);   // 0xb4caa0

struct PendingWrite { int d[6]; };
struct UnregisteredObject { const void* m_pointer; const hkClass* m_klass; };

struct hkPackfileWriter {
  int pad_0[2];
  hkArray<PendingWrite> m_pendingWrites;            // +0x08
  hkPointerMap m_knownObjects;                      // +0x14
  int pad_20[12];
  hkPointerMap m_replacements;                      // +0x50
  int pad_5c[6];
  hkArray<UnregisteredObject> m_unregistered;       // +0x74
  int addMetadata(const void* obj, const hkClass& klass);                                       // 0xb4c6e0
  void addPendingWrite(const void* pointer, const hkClass& klass, const void* origPointer,
                       const hkClass& origClass, const char* sectionTag);                        // 0xb4c9f0
  void addObject(const void* pointerIn, const hkClass& klassIn, const hkVtableClassRegistry* reg,
                 AddObjectListener* listener, const char* sectionTag);
};

// FUNCTION: 00b4cd60
void hkPackfileWriter::addObject(const void* pointerIn, const hkClass& klassIn, const hkVtableClassRegistry* reg,
                                 AddObjectListener* listener, const char* sectionTag)
{
  if (m_knownObjects.hasKey(pointerIn)) return;

  const hkClass* klassFound;
  if (klassIn.hasVtable()) {
    if (reg == 0) goto unreg;
    klassFound = reg->getClassFromVirtualInstance(pointerIn);
  } else {
    klassFound = &klassIn;
  }
  if (klassFound) {
    const void* pointer = pointerIn;
    const hkClass* klass = klassFound;
    if (listener) {
      listener->addObjectCallback(pointer, klass);
    }
    if (pointer != 0) {
    if (addMetadata(pointer, *klass) == 0) return;
    if (pointerIn != pointer && m_knownObjects.hasKey(pointer)) return;
    m_knownObjects.insert(pointerIn, m_pendingWrites.getSize());
    if (pointer != pointerIn) {
      m_knownObjects.insert(pointer, m_pendingWrites.getSize());
      m_replacements.insert(pointer, (int)pointerIn);
    }
    addPendingWrite(pointer, *klass, pointerIn, klassIn, sectionTag);
    hkRelocationInfo reloc;
    getRelocations(pointer, *klass, reloc);
    for (int i = 0; i < reloc.m_global.getSize(); ++i) {
      const void* p = reloc.m_global[i].m_toAddress;
      const hkClass* k = reloc.m_global[i].m_toClass;
      if (k && p) addObject(p, *k, reg, listener, sectionTag);
    }
    addObject(klass, hkClassClass, reg, listener, g_typesSectionTag);
    } else {
      m_knownObjects.insert(pointerIn, -1);
    }
  } else {
unreg:
    m_knownObjects.insert(pointerIn, -1);
    UnregisteredObject u;
    u.m_pointer = pointerIn;
    u.m_klass = &klassIn;
    m_unregistered.pushBack(u);
  }
}

// STATUS: MATCH
// DOES: [Files] For converting older Havok files: lists every object with its class and passes on only pointers that are new.
// NAME: PackfileObjectsCollector_vf01
// Havok packfile writer: PackfileObjectsCollector (anonymous namespace) vf01. Records the object, marks it done,
// then walks the pending pointer list: null or already-seen targets are dropped (removeAtAndCopy), others get
// their class looked up, are marked and handed on to the collector routine.
struct hkClass;
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };   // 0xa4dc60
struct hkVariant {
  void* m_object;
  const hkClass* m_class;
};
struct hkPointerMap {
  void* m_elem;
  int m_numElems;
  int m_hashMod;                                            // +0x08
  int findKey(const void* key) const;                       // 0xa4cd00
  int getWithDefault(const void* key, int def) const;       // 0xa4cd40
  void insert(const void* key, int val);                    // 0xa4cc80
  bool isValid(int it) const { return it <= m_hashMod; }
};
struct hkClassMap {
  void* m_elem;
  int m_numElems;
  int m_hashMod;
  const hkClass* getWithDefault(const void* key, const hkClass* def) const;   // 0xa4cd40
};
struct PointerPatch {
  void** m_location;
  const hkClass* m_class;
  const hkClass* K() const { return m_class; }
  const hkClass* const& KR() const { return m_class; }
};
template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& expandOne() {
    if (m_size == (m_capacityAndFlags & 0x3fffffff))
      hkArrayUtil::_reserveMore(this, sizeof(T));
    return m_data[m_size++];
  }
  void removeAtAndCopy(int index) {
    --m_size;
    for (int i = index; i < m_size; ++i) m_data[i] = m_data[i + 1];
  }
  T& operator[](int i) { return m_data[i]; }
};
void Havok_LoadVersioned(const hkClass* klass, int version, const char* versionStr, hkPointerMap& done);   // 0xb49ed0

namespace {
struct PackfileObjectsCollector {
  virtual void vf00();
  virtual int vf01(void* obj, const hkClass* klass, hkArray<PointerPatch>& todo);
  hkArray<hkVariant>* m_objects;      // +0x04
  hkClassMap* m_classOverrides;      // +0x08
  hkPointerMap m_done;                // +0x0c
  int m_version;                      // +0x18
  const char* m_versionStr;           // +0x1c
  hkPointerMap& m_visited;            // +0x20
};
}

// FUNCTION: 00b47d70
int PackfileObjectsCollector::vf01(void* obj, const hkClass* klass, hkArray<PointerPatch>& todo)
{
  hkVariant& v = m_objects->expandOne();
  v.m_class = klass;
  v.m_object = obj;
  m_done.insert(obj, 2);
  for (int i = 0; i < todo.getSize(); ) {
    PointerPatch& p = todo[i];
    void* o = *p.m_location;
    if (o == 0 || m_done.isValid(m_done.findKey(o))) {
      todo.removeAtAndCopy(i);
    } else {
      p.m_class = m_classOverrides->getWithDefault(o, p.K());
      m_done.insert(o, 1);
      Havok_LoadVersioned(p.m_class, m_version, m_versionStr, m_visited);
      ++i;
    }
  }
  return 0;
}

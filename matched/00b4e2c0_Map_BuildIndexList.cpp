// STATUS: MATCH
// DOES: [Reflection] Finds the update rule for every object of a file and lists the objects that have one.
// NAME: hkVersionUtil_ActionMap_ctor
struct Obj { const char* getName() const; };
struct Entry { int key; Obj* obj; };

void Buffer_GrowDoubleCopy(void* self, int sizeElem);

template <typename T>
struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  void pushBack(const T& v) {
    if (m_size == getCapacity()) Buffer_GrowDoubleCopy(this, sizeof(T));
    m_data[m_size] = v;
    m_size++;
  }
};

struct Creator { void* create(Obj* o); };

struct hkStringMap {
  hkStringMap();
  int get(const char* key, void** out) const;
  void insert(const char* key, void* val);
  int body[4];
};

struct IndexMap : hkStringMap {
  IndexMap(Creator* c, const hkArray<Entry>& entries, hkArray<int>& out);
};

// FUNCTION: 00b4e2c0
IndexMap::IndexMap(Creator* c, const hkArray<Entry>& entries, hkArray<int>& out)
{
  for (int i = 0; i < entries.getSize(); i++) {
    Obj* o = entries[i].obj;
    const char* name = o->getName();
    void* tmp;
    void* found;
    if (get(name, &tmp) == 0) {
      found = tmp;
    } else {
      found = c->create(o);
      const char* n2 = o->getName();
      insert(n2, found);
    }
    if (found) out.pushBack(i);
  }
}

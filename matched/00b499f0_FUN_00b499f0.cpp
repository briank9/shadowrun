// STATUS: MATCH
// DOES: [Reflection] Finds the next object of a class name in the main container of a Havok file.
// NAME: hkRootLevelContainer_findObjectByType
// FUN_00b499f0: Havok registry lookup: find the next entry (after 'prev') whose name equals 'name'; return its object.
struct hkClass { const char* getName() const; };            // 0xa4c2c0
int hkString_strCmp(const char* a, const char* b);          // 0xa4de70
struct Entry {
  int m_unk0;
  const char* m_name;
  void* m_object;
  const hkClass* m_class;
  const char* getName() const { return m_name ? m_name : (m_class ? m_class->getName() : 0); }
};
struct Registry {
  Entry* m_data;
  int m_size;
  void* findNext(const char* name, void* prev);
};

// FUNCTION: 00b499f0
void* Registry::findNext(const char* name, void* prev) {
  int i = 0;
  Entry* e;
  do {
    if (!prev || i >= m_size) break;
    e = &m_data[i];
    i++;
  } while (e->m_object != prev);
  for (int j = i; j < m_size; ++j) {
    if (hkString_strCmp(name, m_data[j].getName()) == 0) return m_data[j].m_object;
  }
  return 0;
}

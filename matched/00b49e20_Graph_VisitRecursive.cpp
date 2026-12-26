// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files: corrects the member types of a class, its parents and all classes it uses.
// NAME: hkVersion_FixMemberTypes
// Havok versioning: like 00aa1a50, but the visited map holds flags (bit 2 = done) instead of plain presence.
struct hkClass;
struct hkClassMember {
  const char* m_name;
  const hkClass* m_class;          // +0x04
  const void* m_enum;
  unsigned char m_type;            // +0x0c
  unsigned char m_subtype;         // +0x0d
  bool hasClass() const { return m_class != 0; }
  const hkClass& getStructClass() const;                    // 0xa50040
};
struct hkClass {
  int getNumDeclaredMembers() const;                        // 0xa4c500
  hkClassMember& getDeclaredMember(int i) const;            // 0xa4c510
  const hkClass* getParent() const;                         // 0xa4c2e0
};
struct hkPointerMap {
  void* m_elem;
  int m_numElems;
  int m_hashMod;
  int getWithDefault(const void* key, int def) const;       // 0xa4cd40
  void insert(const void* key, int val);                    // 0xa4cc80
};

// FUNCTION: 00b49e20
void Graph_VisitRecursive(const hkClass* klass, hkPointerMap& done)
{
  int flags = done.getWithDefault(klass, 0);
  if (flags & 2) return;
  done.insert(klass, flags | 2);
  for (int i = 0; i < klass->getNumDeclaredMembers(); ++i) {
    hkClassMember& m = klass->getDeclaredMember(i);
    if (m.hasClass()) Graph_VisitRecursive(&m.getStructClass(), done);
    if (m.m_type == 0x14 && m.m_subtype == 2) {
      m.m_type = 0x1d;
      m.m_subtype = 0;
    }
  }
  if (klass->getParent()) Graph_VisitRecursive(klass->getParent(), done);
}

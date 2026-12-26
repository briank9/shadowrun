// STATUS: MATCH
// DOES: [Reflection] Goes through a class, the classes of its members and its parents, each once, and changes members of type 0x14 with subtype 2 to type 0x1d.
// NAME: hkClass_FixEnumMembersRecursive
// Havok versioning: walk a class, its member struct classes and its parents once (visited map) and turn every
// member of type 0x14 / subtype 2 into type 0x1d / subtype 0.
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
  int m_hashMod;                                            // +0x08
  int findKey(const void* key) const;                       // 0xa4cd00
  void insert(const void* key, int val);                    // 0xa4cc80
  bool isValid(int it) const { return it <= m_hashMod; }
};

// FUNCTION: 00aa1a50
void Anim_RemapNodeTypesRecursive(const hkClass* klass, hkPointerMap& done)
{
  if (done.isValid(done.findKey(klass))) return;
  done.insert(klass, 1);
  for (int i = 0; i < klass->getNumDeclaredMembers(); ++i) {
    hkClassMember& m = klass->getDeclaredMember(i);
    if (m.hasClass()) Anim_RemapNodeTypesRecursive(&m.getStructClass(), done);
    if (m.m_type == 0x14 && m.m_subtype == 2) {
      m.m_type = 0x1d;
      m.m_subtype = 0;
    }
  }
  if (klass->getParent()) Anim_RemapNodeTypesRecursive(klass->getParent(), done);
}

// STATUS: MATCH
// DOES: [Reflection] For loading Havok 3.0 files: clears the marks for a vtable in the parents of a class and counts what a class adds; goes through all classes it uses.
// NAME: hkVersion_ClearVirtualFlags_00b49b20
// Havok versioning: walk a class tree once (visited flags bit 1), clear hasVtable up the parent chain,
// count implemented interfaces, recurse into member struct classes and the parent.
struct hkClass;
struct hkClassMember {
  const char* m_name;
  const hkClass* m_class;          // +0x04
  const void* m_enum;
  unsigned char m_type;            // +0x0c
  unsigned char m_subtype;         // +0x0d
  short m_cArraySize;              // +0x0e
  unsigned short m_flags;          // +0x10
  unsigned short m_offset;         // +0x12
  bool hasClass() const { return m_class != 0; }
  const hkClass& getStructClass() const;                    // 0xa50040
  int getOffset() const { return m_offset; }
};
struct hkClass {
  int getNumDeclaredMembers() const;                        // 0xa4c500
  hkClassMember& getDeclaredMember(int i) const;            // 0xa4c510
  const hkClass* getParent() const;                         // 0xa4c2e0
  const hkClassMember* getMemberByName(const char* name) const;   // 0xa4c520
};
extern hkClass hkClassClass;
struct hkPointerMap {
  void* m_elem;
  int m_numElems;
  int m_hashMod;
  int getWithDefault(const void* key, int def) const;       // 0xa4cd40
  void insert(const void* key, int val);                    // 0xa4cc80
};

// FUNCTION: 00b49b20
void Reflection_WalkClassHierarchy(hkClass* klass, hkPointerMap& done)
{
  int flags = done.getWithDefault(klass, 0);
  if (flags & 1) return;
  done.insert(klass, flags | 1);
  int vtOff = hkClassClass.getMemberByName("hasVtable")->getOffset();
  char* c = (char*)klass;
  while (((hkClass*)c)->getParent()) {
    *(int*)(c + vtOff) = 0;
    c = (char*)((hkClass*)c)->getParent();
  }
  if (*(char*)(c + vtOff)) {
    int o2 = hkClassClass.getMemberByName("numImplementedInterfaces")->getOffset(); (*(int*)(o2 + c))++;
  }
  *(int*)(c + vtOff) = 0;
  for (int i = 0; i < klass->getNumDeclaredMembers(); ++i) {
    hkClassMember& m = klass->getDeclaredMember(i);
    if (m.hasClass()) Reflection_WalkClassHierarchy((hkClass*)&m.getStructClass(), done);
  }
  if (klass->getParent()) Reflection_WalkClassHierarchy((hkClass*)klass->getParent(), done);
}

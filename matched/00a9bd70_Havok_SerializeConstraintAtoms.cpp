// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkStiffSpringConstraintData: turns the old values into the new list of atoms.
// NAME: hkVersion_StiffSpring_ToAtoms
// Havok versioning: old stiff-spring/ball-socket style constraint -> new atoms layout. Copies pivotInA/pivotInB into
// atoms.pivots (local translations) and springLength into atoms.spring.
struct hkClassMember;
struct hkClass {
  int getNumMembers() const;                                                       // 0xa4c480
  const hkClassMember& getMember(int i) const;                                     // 0xa4c4a0
  int getObjectSize() const;                                                       // 0xa4c5a0
};
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember {
  const char* name; int pad[3]; short pad2; unsigned short offset;
  const hkClassEnum& getEnumType() const;                                          // 0xa50050
  const hkClass& getStructClass() const;                                           // 0xa50040
};
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
struct hkVector4 { float x, y, z, w; };
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                          // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
  short& asInt16(int i);                                                           // 0xbd9170
  float& asReal(int i);                                                            // 0xbd9150
  hkVector4& asVector4(int i);                                                     // 0xbd91b0
};
struct hkClassAccessor {
  hkVariant v;
  hkClassAccessor(const hkVariant& o);                                             // 0xbd9280
};
extern short g_localTranslationsType;   // 0x1161ac4
extern short g_stiffSpringType;         // 0x1161ad0
extern short g_atomsSize;               // 0x1161b38

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  unsigned short off = a.member(m.name).getClassMember().offset;
  return (short)(m.getStructClass().getObjectSize() + off);
}

static __declspec(noinline) void Serialize_LocalTranslations(hkVariant& v, const hkVector4& a, const hkVector4& b)
{
  if (g_localTranslationsType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_SET_LOCAL_TRANSLATIONS", &val);
    g_localTranslationsType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_localTranslationsType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "translationA");
    l.asVector4(0) = a;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "translationB");
    l.asVector4(0) = b;
  }
}

static __declspec(noinline) void Havok_SetStiffSpringLength(hkVariant& v, float length)
{
  if (g_stiffSpringType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_STIFF_SPRING", &val);
    g_stiffSpringType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_stiffSpringType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "length");
    l.asReal(0) = length;
  }
}

// FUNCTION: 00a9bd70
void __cdecl Havok_SerializeConstraintAtoms(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_atomsSize == -1) {
    g_atomsSize = getAtomsSize(atoms);
  }
  {
    hkClassMemberAccessor pivotInB(old.v.obj, old.v.klass, "pivotInB");
    hkClassMemberAccessor pivotInA(old.v.obj, old.v.klass, "pivotInA");
    Serialize_LocalTranslations(atoms.member("pivots").object(), pivotInA.asVector4(0), pivotInB.asVector4(0));
  }
  {
    hkClassMemberAccessor springLength(old.v.obj, old.v.klass, "springLength");
    Havok_SetStiffSpringLength(atoms.member("spring").object(), springLength.asReal(0));
  }
}

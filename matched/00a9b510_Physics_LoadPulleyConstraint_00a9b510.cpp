// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkPulleyConstraintData: turns the old values into the new list of atoms.
// NAME: hkVersion_Pulley_ToAtoms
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
extern short g_pulleyType;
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

static __declspec(noinline) void Pulley_WriteParams(hkVariant& acc, const hkVector4& pivotA, const hkVector4& pivotB,
                                                    float ropeLength, float leverage) {
  if (g_pulleyType == -1) {
    int val;
    hkClassMemberAccessor(acc.obj, acc.klass, "type").getClassMember().getEnumType().getValueOfName("TYPE_PULLEY", &val);
    g_pulleyType = (short)val;
  }
  hkClassMemberAccessor(acc.obj, acc.klass, "type").asInt16(0) = g_pulleyType;
  hkClassMemberAccessor(acc.obj, acc.klass, "fixedPivotAinWorld").asVector4(0) = pivotA;
  hkClassMemberAccessor(acc.obj, acc.klass, "fixedPivotBinWorld").asVector4(0) = pivotB;
  hkClassMemberAccessor(acc.obj, acc.klass, "ropeLength").asReal(0) = ropeLength;
  hkClassMemberAccessor(acc.obj, acc.klass, "leverageOnBodyB").asReal(0) = leverage;
}

// FUNCTION: 00a9b510
void __cdecl Physics_LoadPulleyConstraint(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_atomsSize == -1) {
    g_atomsSize = getAtomsSize(atoms);
  }
  {
    hkClassMemberAccessor pivotInB(old.v.obj, old.v.klass, "pivotInB");
    hkClassMemberAccessor pivotInA(old.v.obj, old.v.klass, "pivotInA");
    Serialize_LocalTranslations(atoms.member("translations").object(), pivotInA.asVector4(0), pivotInB.asVector4(0));
  }
  {
    hkClassMemberAccessor leverage(old.v.obj, old.v.klass, "leverageOnBodyB");
    hkClassMemberAccessor ropeLength(old.v.obj, old.v.klass, "ropeLength");
    hkClassMemberAccessor pivotB(old.v.obj, old.v.klass, "pulleyPivotBinWorld");
    hkClassMemberAccessor pivotA(old.v.obj, old.v.klass, "pulleyPivotAinWorld");
    Pulley_WriteParams(atoms.member("pulley").object(), pivotA.asVector4(0), pivotB.asVector4(0), ropeLength.asReal(0), leverage.asReal(0));
  }
}

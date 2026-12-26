// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Reflection] For loading older Havok files, class hkBallAndSocketConstraintData: turns the old values into the new list of atoms.
// NAME: hkVersion_BallAndSocket_ToAtoms

struct hkClassMember;
struct hkClass {
  int getNumMembers() const;
  const hkClassMember& getMember(int i) const;
  int getObjectSize() const;
};
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };
struct hkClassMember {
  const char* name; int pad[3]; short pad2; unsigned short offset;
  const hkClassEnum& getEnumType() const;
  const hkClass& getStructClass() const;
};
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
struct hkVector4 { float x, y, z, w; };
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);
  const hkClassMember& getClassMember() const;
  hkClassMemberAccessor member(const char* name);
  hkVariant object();
  short& asInt16(int i);
  float& asReal(int i);
  hkVector4& asVector4(int i);
};
struct hkClassAccessor {
  hkVariant v;
  hkClassAccessor(const hkVariant& o);
};
extern short g_localTranslationsType;   // 0x1161ac4
extern short g_atomsSize;               // 0x1161b0c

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

extern short g_ballSocketType;
static __declspec(noinline) void Havok_InitAtom(hkVariant& v)
{
  if (g_ballSocketType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_BALL_SOCKET", &val);
    g_ballSocketType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_ballSocketType;
  }
}
// FUNCTION: 00a9aef0
void __cdecl Havok_FUN_00a9aef0(hkVariant& oldObj, hkVariant& newObj)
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
    Havok_InitAtom(atoms.member("ballSocket").object());
  }
}

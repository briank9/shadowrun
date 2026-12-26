// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom that holds the places of a constraint in both bodies as points.
// NAME: hkVersion_SetLocalTranslations
// Havok versioning helper: sets a constraint data's "type" member to TYPE_SET_LOCAL_TRANSLATIONS (cached) and its
// translationA/translationB vectors. Static function: variant in esi, translationB in edi, translationA on the stack.
struct hkVariant { void* obj; const void* klass; };
struct hkVector4 { float x, y, z, w; };
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(void* obj, const void* klass, const char* name);           // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  short& asInt16(int i);                                                           // 0xbd9170
  hkVector4& asVector4(int i);                                                     // 0xbd91b0
};
extern short g_localTranslationsType;   // 0x1161ac4, initialised to -1

// FUNCTION: 00a99bf0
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

struct Big { ~Big(); };
// A caller with an aligned local + EH frame reserves ebx (frame base), so the third arg cannot be passed in ebx: it
// goes on the stack and the callee loads it into ebx itself, like the original.
void Caller(hkVariant& v, const hkVector4& a, const hkVector4& b)
{
  Big g;
  __declspec(align(16)) hkVector4 t = a;
  Serialize_LocalTranslations(v, t, b);
}
